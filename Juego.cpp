#include "Juego.h"
#include <cstdlib>
#include <iostream>

Juego::Juego()
    : tablero(),
    turnoActual(COLOR_BLANCO),
    estado(ESTADO_EN_CURSO),
    ganador(COLOR_BLANCO),
    hayGanador(false),
    hayObjetivoAlPaso(false),
    objetivoAlPaso(),
    posPromocionPendiente(),
    totalCapturadasBlancas(0),
    totalCapturadasNegras(0),
    ultimoMensaje("") {
    for (int i = 0; i < 16; i++) {
        this->capturadasPorBlancas[i] = TIPO_PEON;
        this->capturadasPorNegras[i] = TIPO_PEON;
    }
    this->nuevaPartida();
}

// ---------------------------------------------------------------------------
// Metodos privados auxiliares
// ---------------------------------------------------------------------------

Color Juego::obtenerColorOpuesto(Color color) const {
    return (color == COLOR_BLANCO) ? COLOR_NEGRO : COLOR_BLANCO;
}

bool Juego::esEnroqueValido(const Posicion& orig, const Posicion& dest) const {
    if (!orig.esValida() || !dest.esValida()) {
        return false;
    }

    const Pieza* rey = this->tablero.obtenerPieza(orig);
    if (rey == nullptr ||
        rey->getTipo() != TIPO_REY ||
        rey->getColor() != this->turnoActual ||
        rey->getSeHaMovido()) {
        return false;
    }

    int filaBase = (this->turnoActual == COLOR_BLANCO) ? 7 : 0;
    if (orig.getFila() != filaBase || orig.getColumna() != 4) {
        return false;
    }

    // El rey debe desplazarse exactamente dos columnas desde su posicion original (hacia 6 o 2)
    int desplazamientoCol = dest.getColumna() - orig.getColumna();
    if (dest.getFila() != filaBase || std::abs(desplazamientoCol) != 2) {
        return false;
    }
    if (dest.getColumna() != 6 && dest.getColumna() != 2) {
        return false;
    }

    bool esCorto = (dest.getColumna() == 6);
    int colTorre = esCorto ? 7 : 0;
    int colPaso = esCorto ? 5 : 3;

    Posicion posTorre(filaBase, colTorre);
    const Pieza* torre = this->tablero.obtenerPieza(posTorre);
    if (torre == nullptr ||
        torre->getTipo() != TIPO_TORRE ||
        torre->getColor() != this->turnoActual ||
        torre->getSeHaMovido()) {
        return false;
    }

    // Todas las casillas entre el rey y la torre deben estar despejadas
    if (!this->tablero.caminoLibre(orig, posTorre)) {
        return false;
    }

    // El rey no puede estar en jaque ni atravesar o caer en casilla atacada
    Color rival = this->obtenerColorOpuesto(this->turnoActual);
    if (this->esCasillaAtacada(orig, rival)) {
        return false;
    }
    if (this->esCasillaAtacada(Posicion(filaBase, colPaso), rival)) {
        return false;
    }
    if (this->esCasillaAtacada(dest, rival)) {
        return false;
    }

    return true;
}

bool Juego::esCapturaAlPasoValida(const Posicion& orig, const Posicion& dest) const {
    if (!this->hayObjetivoAlPaso || !orig.esValida() || !dest.esValida()) {
        return false;
    }
    if (dest != this->objetivoAlPaso) {
        return false;
    }

    const Pieza* peon = this->tablero.obtenerPieza(orig);
    if (peon == nullptr ||
        peon->getTipo() != TIPO_PEON ||
        peon->getColor() != this->turnoActual) {
        return false;
    }

    int direccion = (this->turnoActual == COLOR_BLANCO) ? -1 : 1;
    int df = dest.getFila() - orig.getFila();
    int dc = std::abs(dest.getColumna() - orig.getColumna());
    if (df != direccion || dc != 1) {
        return false;
    }

    // La casilla destino debe estar vacia y el peon rival adyacente en la misma fila
    if (!this->tablero.estaVacia(dest)) {
        return false;
    }

    Posicion posPeonRival(orig.getFila(), dest.getColumna());
    const Pieza* rival = this->tablero.obtenerPieza(posPeonRival);
    if (rival == nullptr ||
        rival->getTipo() != TIPO_PEON ||
        rival->getColor() != this->obtenerColorOpuesto(this->turnoActual)) {
        return false;
    }

    return true;
}

bool Juego::dejaReyPropioEnJaque(const Posicion& orig, const Posicion& dest) {
    if (!orig.esValida() || !dest.esValida() || orig == dest) {
        return true;
    }

    const Pieza* piezaOrig = this->getTablero().obtenerPieza(orig);
    if (piezaOrig == nullptr) {
        return true;
    }

    Color colorJugador = piezaOrig->getColor();
    bool esEnroque = (piezaOrig->getTipo() == TIPO_REY &&
        orig.getFila() == dest.getFila() &&
        std::abs(dest.getColumna() - orig.getColumna()) == 2);
    bool esAlPaso = (!esEnroque) && this->esCapturaAlPasoValida(orig, dest);

    // Valor conservador por omision: solo cambia a false si la simulacion concluye bien
    bool enJaque = true;
    bool restauracionCorrecta = true;

    if (esEnroque) {
        int fila = orig.getFila();
        bool esCorto = (dest.getColumna() > orig.getColumna());
        Posicion posTorreOrig(fila, esCorto ? 7 : 0);
        Posicion posTorreDest(fila, esCorto ? 5 : 3);

        bool reyTrasladado = this->tablero.trasladarPieza(orig, dest);
        bool torreTrasladada = false;
        if (reyTrasladado) {
            torreTrasladada = this->tablero.trasladarPieza(posTorreOrig, posTorreDest);
        }

        if (reyTrasladado && torreTrasladada) {
            enJaque = this->estaEnJaque(colorJugador);
        }

        // Restauracion obligatoria en orden inverso (sin retornos anticipados)
        if (torreTrasladada) {
            if (!this->tablero.trasladarPieza(posTorreDest, posTorreOrig)) {
                restauracionCorrecta = false;
            }
        }
        if (reyTrasladado) {
            if (!this->tablero.trasladarPieza(dest, orig)) {
                restauracionCorrecta = false;
            }
        }
    }
    else if (esAlPaso) {
        Posicion posPeonRival(orig.getFila(), dest.getColumna());
        Pieza* peonCapturado = this->tablero.retirarSinDestruir(posPeonRival);
        bool trasladada = false;

        if (peonCapturado != nullptr) {
            trasladada = this->tablero.trasladarPieza(orig, dest);
            if (trasladada) {
                enJaque = this->estaEnJaque(colorJugador);
            }
        }

        // Restauracion obligatoria de ambas piezas
        if (trasladada) {
            if (!this->tablero.trasladarPieza(dest, orig)) {
                restauracionCorrecta = false;
            }
        }
        if (peonCapturado != nullptr) {
            if (!this->tablero.colocarEnCasilla(posPeonRival, peonCapturado)) {
                restauracionCorrecta = false;
            }
        }
    }
    else {
        // Movimiento normal, captura normal o llegada de peon a fila de promocion
        bool destinoOcupado = !this->getTablero().estaVacia(dest);
        Pieza* capturada = nullptr;
        bool retiroCorrecto = true;

        if (destinoOcupado) {
            capturada = this->tablero.retirarSinDestruir(dest);
            if (capturada == nullptr) {
                retiroCorrecto = false;
            }
        }

        bool trasladada = false;
        if (retiroCorrecto) {
            trasladada = this->tablero.trasladarPieza(orig, dest);
            if (trasladada) {
                enJaque = this->estaEnJaque(colorJugador);
            }
        }

        // Restauracion obligatoria de la pieza movida y de la capturada temporalmente
        if (trasladada) {
            if (!this->tablero.trasladarPieza(dest, orig)) {
                restauracionCorrecta = false;
            }
        }
        if (capturada != nullptr) {
            if (!this->tablero.colocarEnCasilla(dest, capturada)) {
                restauracionCorrecta = false;
            }
        }
    }

    if (!restauracionCorrecta) {
        std::cerr << "Error critico interno: fallo al restaurar el tablero tras una simulacion.\n";
        std::abort();
    }

    return enJaque;
}

bool Juego::tieneAlgunMovimientoLegal(Color color) {
    if (!(this->estado == ESTADO_EN_CURSO || this->estado == ESTADO_JAQUE) ||
        color != this->turnoActual) {
        return false;
    }

    for (int fOrig = 0; fOrig < 8; fOrig++) {
        for (int cOrig = 0; cOrig < 8; cOrig++) {
            const Pieza* pieza = this->getTablero().obtenerPieza(fOrig, cOrig);
            if (pieza != nullptr && pieza->getColor() == color) {
                Posicion orig(fOrig, cOrig);
                for (int fDest = 0; fDest < 8; fDest++) {
                    for (int cDest = 0; cDest < 8; cDest++) {
                        if (this->esMovimientoLegal(orig, Posicion(fDest, cDest))) {
                            return true;
                        }
                    }
                }
            }
        }
    }

    return false;
}

void Juego::actualizarEstadoPartida() {
    this->hayGanador = false;
    this->ganador = COLOR_BLANCO;

    // Se establece provisionalmente un estado jugable para evaluar las respuestas legales del turno actual
    this->estado = ESTADO_EN_CURSO;

    bool enJaque = this->estaEnJaque(this->turnoActual);
    bool tieneJugadas = this->tieneAlgunMovimientoLegal(this->turnoActual);

    if (enJaque && !tieneJugadas) {
        this->estado = ESTADO_JAQUE_MATE;
        this->hayGanador = true;
        this->ganador = this->obtenerColorOpuesto(this->turnoActual);
        this->ultimoMensaje = (this->ganador == COLOR_BLANCO)
            ? "Jaque mate. Ganan las blancas."
            : "Jaque mate. Ganan las negras.";
    }
    else if (!enJaque && !tieneJugadas) {
        this->estado = ESTADO_AHOGADO;
        this->hayGanador = false;
        this->ultimoMensaje = "Tablas por ahogado.";
    }
    else if (enJaque) {
        this->estado = ESTADO_JAQUE;
        this->ultimoMensaje = (this->turnoActual == COLOR_BLANCO)
            ? "Jaque al rey blanco."
            : "Jaque al rey negro.";
    }
    else {
        this->estado = ESTADO_EN_CURSO;
    }
}

void Juego::registrarCaptura(Color bandoCapturador, TipoPieza tipo) {
    if (bandoCapturador == COLOR_BLANCO) {
        if (this->totalCapturadasBlancas < 16) {
            this->capturadasPorBlancas[this->totalCapturadasBlancas] = tipo;
            this->totalCapturadasBlancas++;
        }
    }
    else {
        if (this->totalCapturadasNegras < 16) {
            this->capturadasPorNegras[this->totalCapturadasNegras] = tipo;
            this->totalCapturadasNegras++;
        }
    }
}

// ---------------------------------------------------------------------------
// Metodos publicos
// ---------------------------------------------------------------------------

void Juego::nuevaPartida() {
    this->tablero.inicializar();
    this->turnoActual = COLOR_BLANCO;
    this->estado = ESTADO_EN_CURSO;
    this->ganador = COLOR_BLANCO;
    this->hayGanador = false;
    this->hayObjetivoAlPaso = false;
    this->objetivoAlPaso = Posicion();
    this->posPromocionPendiente = Posicion();
    this->totalCapturadasBlancas = 0;
    this->totalCapturadasNegras = 0;

    for (int i = 0; i < 16; i++) {
        this->capturadasPorBlancas[i] = TIPO_PEON;
        this->capturadasPorNegras[i] = TIPO_PEON;
    }

    this->ultimoMensaje = "Nueva partida iniciada. Turno de las blancas.";
}

bool Juego::esMovimientoLegal(const Posicion& orig, const Posicion& dest) {
    if (!(this->estado == ESTADO_EN_CURSO || this->estado == ESTADO_JAQUE)) {
        return false;
    }
    if (!orig.esValida() || !dest.esValida() || orig == dest) {
        return false;
    }

    const Pieza* pieza = this->getTablero().obtenerPieza(orig);
    if (pieza == nullptr || pieza->getColor() != this->turnoActual) {
        return false;
    }

    // Nunca se permite capturar al rey enemigo
    const Pieza* piezaDest = this->getTablero().obtenerPieza(dest);
    if (piezaDest != nullptr && piezaDest->getTipo() == TIPO_REY) {
        return false;
    }

    bool movimientoPermitido = false;
    if (this->esEnroqueValido(orig, dest)) {
        movimientoPermitido = true;
    }
    else if (this->esCapturaAlPasoValida(orig, dest)) {
        movimientoPermitido = true;
    }
    else if (pieza->esMovimientoPosible(dest, this->getTablero())) {
        movimientoPermitido = true;
    }

    if (!movimientoPermitido) {
        return false;
    }

    return !this->dejaReyPropioEnJaque(orig, dest);
}

bool Juego::intentarMovimiento(const Posicion& orig, const Posicion& dest) {
    if (this->estado == ESTADO_ESPERANDO_PROMOCION) {
        this->ultimoMensaje = "Debe elegir la pieza de promocion antes de mover.";
        return false;
    }
    if (this->estado == ESTADO_JAQUE_MATE || this->estado == ESTADO_AHOGADO) {
        this->ultimoMensaje = "La partida ha terminado.";
        return false;
    }

    if (!this->esMovimientoLegal(orig, dest)) {
        this->ultimoMensaje = (this->estado == ESTADO_JAQUE)
            ? "Movimiento invalido: el rey permanece en jaque."
            : "Movimiento invalido.";
        return false;
    }

    // Identificar el tipo de jugada antes de alterar el tablero
    const Pieza* piezaOrig = this->getTablero().obtenerPieza(orig);
    TipoPieza tipoMovido = piezaOrig->getTipo();
    bool esEnroque = this->esEnroqueValido(orig, dest);
    bool esAlPaso = (!esEnroque) && this->esCapturaAlPasoValida(orig, dest);

    if (esEnroque) {
        int fila = orig.getFila();
        bool esCorto = (dest.getColumna() == 6);
        Posicion posTorreOrig(fila, esCorto ? 7 : 0);
        Posicion posTorreDest(fila, esCorto ? 5 : 3);

        bool reyTrasladado = this->tablero.trasladarPieza(orig, dest);
        if (!reyTrasladado) {
            this->ultimoMensaje = "Error interno al trasladar el rey en el enroque.";
            return false;
        }

        bool torreTrasladada = this->tablero.trasladarPieza(posTorreOrig, posTorreDest);
        if (!torreTrasladada) {
            if (!this->tablero.trasladarPieza(dest, orig)) {
                std::cerr << "Error critico interno: fallo al restaurar el rey tras un enroque fallido.\n";
                std::abort();
            }
            this->ultimoMensaje = "Error interno al trasladar la torre en el enroque.";
            return false;
        }

        Pieza* reyMovido = this->tablero.obtenerPieza(dest);
        if (reyMovido != nullptr) {
            reyMovido->marcarMovida();
        }
        Pieza* torreMovida = this->tablero.obtenerPieza(posTorreDest);
        if (torreMovida != nullptr) {
            torreMovida->marcarMovida();
        }

        this->hayObjetivoAlPaso = false;
        this->objetivoAlPaso = Posicion();
        this->ultimoMensaje = esCorto ? "Enroque corto realizado." : "Enroque largo realizado.";
    }
    else if (esAlPaso) {
        Posicion posPeonRival(orig.getFila(), dest.getColumna());
        const Pieza* victima = this->getTablero().obtenerPieza(posPeonRival);
        if (victima == nullptr) {
            this->ultimoMensaje = "Error interno: no se encontro el peon rival en la captura al paso.";
            return false;
        }

        TipoPieza tipoCapturado = victima->getTipo();
        Pieza* peonRetirado = this->tablero.retirarSinDestruir(posPeonRival);
        if (peonRetirado == nullptr) {
            this->ultimoMensaje = "Error interno al retirar el peon rival en la captura al paso.";
            return false;
        }

        bool trasladada = this->tablero.trasladarPieza(orig, dest);
        if (!trasladada) {
            if (!this->tablero.colocarEnCasilla(posPeonRival, peonRetirado)) {
                std::cerr << "Error critico interno: fallo al restaurar el peon rival tras una captura al paso fallida.\n";
                std::abort();
            }
            this->ultimoMensaje = "Error interno al ejecutar la captura al paso.";
            return false;
        }

        this->registrarCaptura(this->turnoActual, tipoCapturado);
        delete peonRetirado;
        peonRetirado = nullptr;

        Pieza* peonMovido = this->tablero.obtenerPieza(dest);
        if (peonMovido != nullptr) {
            peonMovido->marcarMovida();
        }

        this->hayObjetivoAlPaso = false;
        this->objetivoAlPaso = Posicion();
        this->ultimoMensaje = "Captura al paso realizada.";
    }
    else {
        bool huboCaptura = false;
        TipoPieza tipoCapturado = TIPO_PEON;
        Pieza* piezaRetirada = nullptr;

        const Pieza* victima = this->getTablero().obtenerPieza(dest);
        if (victima != nullptr) {
            tipoCapturado = victima->getTipo();
            piezaRetirada = this->tablero.retirarSinDestruir(dest);
            if (piezaRetirada == nullptr) {
                this->ultimoMensaje = "Error interno al retirar la pieza capturada.";
                return false;
            }
        }

        bool trasladada = this->tablero.trasladarPieza(orig, dest);
        if (!trasladada) {
            if (piezaRetirada != nullptr) {
                if (!this->tablero.colocarEnCasilla(dest, piezaRetirada)) {
                    std::cerr << "Error critico interno: fallo al restaurar la pieza capturada tras un traslado fallido.\n";
                    std::abort();
                }
            }
            this->ultimoMensaje = "Error interno al trasladar la pieza.";
            return false;
        }

        if (piezaRetirada != nullptr) {
            this->registrarCaptura(this->turnoActual, tipoCapturado);
            delete piezaRetirada;
            piezaRetirada = nullptr;
            huboCaptura = true;
        }

        Pieza* piezaMovida = this->tablero.obtenerPieza(dest);
        if (piezaMovida != nullptr) {
            piezaMovida->marcarMovida();
        }

        // Habilitar captura al paso unicamente tras un avance doble de peon
        if (tipoMovido == TIPO_PEON && std::abs(dest.getFila() - orig.getFila()) == 2) {
            this->hayObjetivoAlPaso = true;
            this->objetivoAlPaso = Posicion((orig.getFila() + dest.getFila()) / 2,
                orig.getColumna());
        }
        else {
            this->hayObjetivoAlPaso = false;
            this->objetivoAlPaso = Posicion();
        }

        // Verificar si el peon alcanzo la fila de promocion
        int filaPromocion = (this->turnoActual == COLOR_BLANCO) ? 0 : 7;
        if (tipoMovido == TIPO_PEON && dest.getFila() == filaPromocion) {
            this->posPromocionPendiente = dest;
            this->estado = ESTADO_ESPERANDO_PROMOCION;
            this->ultimoMensaje = "Promocion pendiente: elija Dama, Torre, Alfil o Caballo.";
            return true;
        }

        this->ultimoMensaje = huboCaptura ? "Captura realizada." : "Movimiento realizado.";
    }

    // Cambiar de turno y evaluar jaque, jaque mate o ahogado sobre el adversario
    this->turnoActual = this->obtenerColorOpuesto(this->turnoActual);
    this->actualizarEstadoPartida();
    return true;
}

bool Juego::completarPromocion(TipoPieza tipoElegido) {
    if (this->estado != ESTADO_ESPERANDO_PROMOCION) {
        return false;
    }

    if (tipoElegido != TIPO_DAMA &&
        tipoElegido != TIPO_TORRE &&
        tipoElegido != TIPO_ALFIL &&
        tipoElegido != TIPO_CABALLO) {
        this->ultimoMensaje = "Pieza no permitida para promocion.";
        return false;
    }

    if (!this->tablero.reemplazarPieza(this->posPromocionPendiente, tipoElegido, this->turnoActual)) {
        this->ultimoMensaje = "No se pudo completar la promocion.";
        return false;
    }

    Pieza* nuevaPieza = this->tablero.obtenerPieza(this->posPromocionPendiente);
    if (nuevaPieza != nullptr) {
        nuevaPieza->marcarMovida();
    }

    this->posPromocionPendiente = Posicion();
    this->hayObjetivoAlPaso = false;
    this->objetivoAlPaso = Posicion();
    this->turnoActual = this->obtenerColorOpuesto(this->turnoActual);
    this->estado = ESTADO_EN_CURSO;
    this->ultimoMensaje = "Promocion completada.";
    this->actualizarEstadoPartida();
    return true;
}

void Juego::obtenerMovimientosLegales(const Posicion& orig, Posicion destinos[], int& cantidad) {
    cantidad = 0;

    if (destinos == nullptr ||
        !(this->estado == ESTADO_EN_CURSO || this->estado == ESTADO_JAQUE) ||
        !orig.esValida()) {
        return;
    }

    const Pieza* pieza = this->getTablero().obtenerPieza(orig);
    if (pieza == nullptr || pieza->getColor() != this->turnoActual) {
        return;
    }

    for (int f = 0; f < 8; f++) {
        for (int c = 0; c < 8; c++) {
            Posicion dest(f, c);
            if (this->esMovimientoLegal(orig, dest)) {
                if (cantidad < 64) {
                    destinos[cantidad] = dest;
                    cantidad++;
                }
            }
        }
    }
}

bool Juego::esCasillaAtacada(const Posicion& casilla, Color colorAtacante) const {
    if (!casilla.esValida()) {
        return false;
    }

    for (int f = 0; f < 8; f++) {
        for (int c = 0; c < 8; c++) {
            const Pieza* pieza = this->tablero.obtenerPieza(f, c);
            if (pieza != nullptr && pieza->getColor() == colorAtacante) {
                if (pieza->atacaCasilla(casilla, this->tablero)) {
                    return true;
                }
            }
        }
    }

    return false;
}

bool Juego::estaEnJaque(Color color) const {
    Posicion posRey = this->tablero.buscarRey(color);
    if (!posRey.esValida()) {
        return false;
    }
    return this->esCasillaAtacada(posRey, this->obtenerColorOpuesto(color));
}

const Tablero& Juego::getTablero() const {
    return this->tablero;
}

Color Juego::getTurnoActual() const {
    return this->turnoActual;
}

EstadoPartida Juego::getEstado() const {
    return this->estado;
}

bool Juego::getHayGanador() const {
    return this->hayGanador;
}

Color Juego::getGanador() const {
    return this->ganador;
}

Posicion Juego::getPosPromocionPendiente() const {
    return this->posPromocionPendiente;
}

void Juego::getCapturadas(Color bandoCapturador, TipoPieza lista[], int& cantidad) const {
    cantidad = 0;
    if (lista == nullptr) {
        return;
    }

    if (bandoCapturador == COLOR_BLANCO) {
        int limite = (this->totalCapturadasBlancas <= 16) ? this->totalCapturadasBlancas : 16;
        for (int i = 0; i < limite; i++) {
            lista[i] = this->capturadasPorBlancas[i];
        }
        cantidad = limite;
    }
    else {
        int limite = (this->totalCapturadasNegras <= 16) ? this->totalCapturadasNegras : 16;
        for (int i = 0; i < limite; i++) {
            lista[i] = this->capturadasPorNegras[i];
        }
        cantidad = limite;
    }
}

std::string Juego::getUltimoMensaje() const {
    return this->ultimoMensaje;
}