#include "InterfazGrafica.h"
#include <iostream>

InterfazGrafica::InterfazGrafica(Juego& juego)
    : juego(juego),
    ventana(sf::VideoMode(640, 640), "Ajedrez - Proyecto Final POO",
        sf::Style::Titlebar | sf::Style::Close),
    tamCasilla(80),
    haySeleccion(false),
    casillaSeleccionada(),
    cantidadDestinos(0),
    fuentePiezas(),
    fuenteCargada(false) {
    this->ventana.setFramerateLimit(60);

    // La fuente se carga una sola vez al crear la interfaz (nunca dentro del bucle de dibujo)
    const std::string rutaFuente = "recursos/fuentes/DejaVuSans.ttf";
    this->fuenteCargada = this->fuentePiezas.loadFromFile(rutaFuente);
    if (!this->fuenteCargada) {
        std::cerr << "Error: no se pudo cargar la fuente de piezas desde '"
            << rutaFuente << "'.\n";
        std::cerr << "Verifique que el archivo DejaVuSans.ttf exista en esa ruta relativa.\n";
    }
}

void InterfazGrafica::ejecutar() {
    while (this->ventana.isOpen()) {
        this->procesarEventos();

        this->ventana.clear();
        this->dibujarTablero();
        this->dibujarSeleccion();
        this->dibujarMovimientosLegales();
        this->dibujarPiezas();
        this->ventana.display();
    }
}

void InterfazGrafica::procesarEventos() {
    sf::Event evento;
    while (this->ventana.pollEvent(evento)) {
        if (evento.type == sf::Event::Closed) {
            this->ventana.close();
        }
        else if (evento.type == sf::Event::MouseButtonPressed) {
            if (evento.mouseButton.button == sf::Mouse::Left) {
                this->procesarClic(evento.mouseButton.x, evento.mouseButton.y);
            }
        }
    }
}

void InterfazGrafica::procesarClic(int x, int y) {
    // Si la partida no admite movimientos (promocion pendiente, mate o ahogado),
    // se respeta el estado de Juego y se evita mantener una seleccion activa.
    EstadoPartida estado = this->juego.getEstado();
    if (estado != ESTADO_EN_CURSO && estado != ESTADO_JAQUE) {
        this->limpiarSeleccion();
        return;
    }

    // Comprobar que el clic caiga dentro de los limites de la ventana y del tablero (640x640)
    int limiteTablero = 8 * this->tamCasilla;
    if (x < 0 || x >= limiteTablero || y < 0 || y >= limiteTablero) {
        return;
    }

    int col = x / this->tamCasilla;
    int fila = y / this->tamCasilla;
    Posicion posClic(fila, col);
    if (!posClic.esValida()) {
        return;
    }

    const Tablero& tablero = this->juego.getTablero();
    const Pieza* piezaClic = tablero.obtenerPieza(posClic);
    Color turnoActual = this->juego.getTurnoActual();

    if (this->haySeleccion) {
        // 1. Clic nuevamente sobre la misma pieza: cancela la seleccion
        if (posClic == this->casillaSeleccionada) {
            this->limpiarSeleccion();
            return;
        }

        // 2. Clic sobre un destino legal almacenado: delega el movimiento a Juego
        if (this->esDestinoLegal(posClic)) {
            bool ejecutado = this->juego.intentarMovimiento(this->casillaSeleccionada, posClic);
            if (ejecutado) {
                this->limpiarSeleccion();
            }
            else {
                // Si Juego rechaza el movimiento, se limpia para conservar un estado coherente
                this->limpiarSeleccion();
            }
            return;
        }

        // 3. Clic sobre otra pieza propia: cambia la seleccion
        if (piezaClic != nullptr && piezaClic->getColor() == turnoActual) {
            this->seleccionarCasilla(posClic);
            return;
        }

        // 4. Clic sobre casilla vacia o pieza rival que no es destino legal: cancela seleccion
        this->limpiarSeleccion();
    }
    else {
        // Sin seleccion previa: solo permite seleccionar piezas del jugador en turno
        if (piezaClic != nullptr && piezaClic->getColor() == turnoActual) {
            this->seleccionarCasilla(posClic);
        }
    }
}

void InterfazGrafica::seleccionarCasilla(const Posicion& pos) {
    this->haySeleccion = true;
    this->casillaSeleccionada = pos;
    this->cantidadDestinos = 0;
    this->juego.obtenerMovimientosLegales(pos, this->destinosLegales, this->cantidadDestinos);
}

void InterfazGrafica::limpiarSeleccion() {
    this->haySeleccion = false;
    this->casillaSeleccionada = Posicion();
    this->cantidadDestinos = 0;
}

bool InterfazGrafica::esDestinoLegal(const Posicion& pos) const {
    for (int i = 0; i < this->cantidadDestinos; i++) {
        if (this->destinosLegales[i] == pos) {
            return true;
        }
    }
    return false;
}

void InterfazGrafica::dibujarTablero() {
    sf::Color colorClaro(240, 217, 181);
    sf::Color colorOscuro(181, 136, 99);

    sf::RectangleShape casilla(
        sf::Vector2f(static_cast<float>(this->tamCasilla),
            static_cast<float>(this->tamCasilla))
    );

    for (int fila = 0; fila < 8; fila++) {
        for (int col = 0; col < 8; col++) {
            // (0,0) = a8 clara y (7,7) = h1 clara; (7,0) = a1 oscura
            if ((fila + col) % 2 == 0) {
                casilla.setFillColor(colorClaro);
            }
            else {
                casilla.setFillColor(colorOscuro);
            }

            casilla.setPosition(
                static_cast<float>(col * this->tamCasilla),
                static_cast<float>(fila * this->tamCasilla)
            );

            this->ventana.draw(casilla);
        }
    }
}

void InterfazGrafica::dibujarSeleccion() {
    if (!this->haySeleccion || !this->casillaSeleccionada.esValida()) {
        return;
    }

    sf::RectangleShape resaltado(
        sf::Vector2f(static_cast<float>(this->tamCasilla),
            static_cast<float>(this->tamCasilla))
    );
    resaltado.setFillColor(sf::Color(246, 246, 105, 165));
    resaltado.setPosition(
        static_cast<float>(this->casillaSeleccionada.getColumna() * this->tamCasilla),
        static_cast<float>(this->casillaSeleccionada.getFila() * this->tamCasilla)
    );

    this->ventana.draw(resaltado);
}

void InterfazGrafica::dibujarMovimientosLegales() {
    if (!this->haySeleccion || this->cantidadDestinos <= 0) {
        return;
    }

    const Tablero& tablero = this->juego.getTablero();
    float mitadCasilla = static_cast<float>(this->tamCasilla) / 2.0f;

    // Circulo pequeno semitransparente para destinos vacios
    float radioVacio = 12.0f;
    sf::CircleShape indicadorVacio(radioVacio);
    indicadorVacio.setFillColor(sf::Color(35, 35, 35, 95));
    indicadorVacio.setOrigin(radioVacio, radioVacio);

    // Anillo circular semitransparente para destinos ocupados por una pieza contraria
    float radioCaptura = 30.0f;
    sf::CircleShape indicadorCaptura(radioCaptura);
    indicadorCaptura.setFillColor(sf::Color::Transparent);
    indicadorCaptura.setOutlineColor(sf::Color(185, 45, 45, 165));
    indicadorCaptura.setOutlineThickness(6.0f);
    indicadorCaptura.setOrigin(radioCaptura, radioCaptura);

    for (int i = 0; i < this->cantidadDestinos; i++) {
        Posicion dest = this->destinosLegales[i];
        if (!dest.esValida()) {
            continue;
        }

        float centroX = static_cast<float>(dest.getColumna() * this->tamCasilla) + mitadCasilla;
        float centroY = static_cast<float>(dest.getFila() * this->tamCasilla) + mitadCasilla;

        const Pieza* piezaDestino = tablero.obtenerPieza(dest);
        if (piezaDestino == nullptr) {
            indicadorVacio.setPosition(centroX, centroY);
            this->ventana.draw(indicadorVacio);
        }
        else {
            indicadorCaptura.setPosition(centroX, centroY);
            this->ventana.draw(indicadorCaptura);
        }
    }
}

void InterfazGrafica::dibujarPiezas() {
    if (!this->fuenteCargada) {
        return;
    }

    const Tablero& tablero = this->juego.getTablero();

    for (int fila = 0; fila < 8; fila++) {
        for (int col = 0; col < 8; col++) {
            const Pieza* pieza = tablero.obtenerPieza(fila, col);
            if (pieza != nullptr) {
                this->dibujarPieza(pieza);
            }
        }
    }
}

void InterfazGrafica::dibujarPieza(const Pieza* pieza) {
    if (pieza == nullptr || !this->fuenteCargada) {
        return;
    }

    Posicion pos = pieza->getPosicion();
    if (!pos.esValida()) {
        return;
    }

    TipoPieza tipo = pieza->getTipo();
    Color color = pieza->getColor();

    // Codigos Unicode estandar de ajedrez (U+2654..U+2659 blancas, U+265A..U+265F negras)
    sf::Uint32 codigo = 0;
    switch (tipo) {
    case TIPO_REY:
        codigo = (color == COLOR_BLANCO) ? 0x2654 : 0x265A;
        break;
    case TIPO_DAMA:
        codigo = (color == COLOR_BLANCO) ? 0x2655 : 0x265B;
        break;
    case TIPO_TORRE:
        codigo = (color == COLOR_BLANCO) ? 0x2656 : 0x265C;
        break;
    case TIPO_ALFIL:
        codigo = (color == COLOR_BLANCO) ? 0x2657 : 0x265D;
        break;
    case TIPO_CABALLO:
        codigo = (color == COLOR_BLANCO) ? 0x2658 : 0x265E;
        break;
    case TIPO_PEON:
        codigo = (color == COLOR_BLANCO) ? 0x2659 : 0x265F;
        break;
    default:
        return;
    }

    sf::Text texto;
    texto.setFont(this->fuentePiezas);
    texto.setString(sf::String(codigo));
    texto.setCharacterSize(54);

    // Contraste visual claro entre piezas blancas y negras sobre ambos colores de casilla
    if (color == COLOR_BLANCO) {
        texto.setFillColor(sf::Color(255, 255, 255));
        texto.setOutlineColor(sf::Color(25, 25, 25));
        texto.setOutlineThickness(1.5f);
    }
    else {
        texto.setFillColor(sf::Color(20, 20, 20));
        texto.setOutlineColor(sf::Color(245, 245, 245));
        texto.setOutlineThickness(1.0f);
    }

    // Centrado exacto compensando los margenes internos (left, top) del glifo
    sf::FloatRect limites = texto.getLocalBounds();
    texto.setOrigin(
        limites.left + limites.width / 2.0f,
        limites.top + limites.height / 2.0f
    );

    float mitadCasilla = static_cast<float>(this->tamCasilla) / 2.0f;
    float centroX = static_cast<float>(pos.getColumna() * this->tamCasilla) + mitadCasilla;
    float centroY = static_cast<float>(pos.getFila() * this->tamCasilla) + mitadCasilla;
    texto.setPosition(centroX, centroY);

    this->ventana.draw(texto);
}