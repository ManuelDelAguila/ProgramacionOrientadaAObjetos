#include "Peon.h"
#include "Tablero.h"
#include <cstdlib>

Peon::Peon(Color color, const Posicion & pos)
    : Pieza(color, TIPO_PEON, pos) {}

bool Peon::esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const {
    int direccion = (this->color == COLOR_BLANCO) ? -1 : 1;
    int filaInicial = (this->color == COLOR_BLANCO) ? 6 : 1;

    int df = destino.getFila() - this->posicion.getFila();
    int dc = destino.getColumna() - this->posicion.getColumna();

    // Avance de una casilla hacia adelante (debe estar vacia)
    if (dc == 0 && df == direccion) {
        return tablero.estaVacia(destino);
    }

    // Avance inicial de dos casillas (sin haberse movido y con ambas casillas vacias)
    if (dc == 0 && df == 2 * direccion) {
        if (this->seHaMovido || this->posicion.getFila() != filaInicial) {
            return false;
        }
        Posicion casillaIntermedia(this->posicion.getFila() + direccion,
            this->posicion.getColumna());
        return tablero.estaVacia(casillaIntermedia) && tablero.estaVacia(destino);
    }

    // Captura diagonal normal (la captura al paso la valida Juego)
    if (std::abs(dc) == 1 && df == direccion) {
        const Pieza* piezaDestino = tablero.obtenerPieza(destino);
        return (piezaDestino != nullptr && piezaDestino->getColor() != this->color);
    }

    return false;
}

bool Peon::esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const {
    (void)tablero;

    int direccion = (this->color == COLOR_BLANCO) ? -1 : 1;
    int df = casilla.getFila() - this->posicion.getFila();
    int dc = casilla.getColumna() - this->posicion.getColumna();

    // El peon ataca siempre sus dos diagonales frontales, esten vacias u ocupadas
    return (df == direccion && std::abs(dc) == 1);
}

char Peon::obtenerSimbolo() const {
    return (this->color == COLOR_BLANCO) ? 'P' : 'p';
}