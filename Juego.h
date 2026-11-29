#ifndef JUEGO_H
#define JUEGO_H

#include <string>
#include "Posicion.h"
#include "Pieza.h"
#include "Tablero.h"

enum EstadoPartida {
    ESTADO_EN_CURSO,
    ESTADO_JAQUE,
    ESTADO_ESPERANDO_PROMOCION,
    ESTADO_JAQUE_MATE,
    ESTADO_AHOGADO
};

// Administra las reglas completas de una partida local de ajedrez para dos jugadores.
// Contiene a Tablero por composicion y es la unica clase autorizada (friend) para
// obtener piezas modificables de Tablero y marcar piezas como movidas en Pieza.
class Juego {
private:
    Tablero tablero;
    Color turnoActual;
    EstadoPartida estado;
    Color ganador;
    bool hayGanador;

    // Estado de captura al paso (valido solo durante el turno inmediato posterior)
    bool hayObjetivoAlPaso;
    Posicion objetivoAlPaso;

    // Casilla donde espera el peon durante ESTADO_ESPERANDO_PROMOCION
    Posicion posPromocionPendiente;

    // Registro de capturas por valor (TipoPieza), nunca mediante punteros Pieza*
    TipoPieza capturadasPorBlancas[16];
    int totalCapturadasBlancas;
    TipoPieza capturadasPorNegras[16];
    int totalCapturadasNegras;

    // Mensaje descriptivo de la ultima accion o estado para la interfaz
    std::string ultimoMensaje;

    // Metodos auxiliares privados de reglas y validacion
    Color obtenerColorOpuesto(Color color) const;
    bool esEnroqueValido(const Posicion& orig, const Posicion& dest) const;
    bool esCapturaAlPasoValida(const Posicion& orig, const Posicion& dest) const;
    bool dejaReyPropioEnJaque(const Posicion& orig, const Posicion& dest);
    bool tieneAlgunMovimientoLegal(Color color);
    void actualizarEstadoPartida();
    void registrarCaptura(Color bandoCapturador, TipoPieza tipo);

public:
    Juego();

    // Al componer un Tablero no copiable ni movible, se prohibe explicitamente
    // copiar o transferir objetos Juego.
    Juego(const Juego&) = delete;
    Juego& operator=(const Juego&) = delete;
    Juego(Juego&&) = delete;
    Juego& operator=(Juego&&) = delete;

    // Control de partida y ejecucion de jugadas
    void nuevaPartida();
    bool intentarMovimiento(const Posicion& orig, const Posicion& dest);
    bool completarPromocion(TipoPieza tipoElegido);

    // Consultas de legalidad y amenazas
    bool esMovimientoLegal(const Posicion& orig, const Posicion& dest);
    void obtenerMovimientosLegales(const Posicion& orig, Posicion destinos[], int& cantidad);
    bool esCasillaAtacada(const Posicion& casilla, Color colorAtacante) const;
    bool estaEnJaque(Color color) const;

    // Consultas de solo lectura para la interfaz grafica
    const Tablero& getTablero() const;
    Color getTurnoActual() const;
    EstadoPartida getEstado() const;
    bool getHayGanador() const;
    Color getGanador() const;
    Posicion getPosPromocionPendiente() const;
    void getCapturadas(Color bandoCapturador, TipoPieza lista[], int& cantidad) const;
    std::string getUltimoMensaje() const;
};

#endif