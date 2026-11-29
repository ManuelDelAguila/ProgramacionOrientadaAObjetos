#include "Alfil.h"
#include "Tablero.h"
#include <cstdlib>

Alfil::Alfil(Color color, const Posicion& pos)
    : Pieza(color, TIPO_ALFIL, pos) {}

bool Alfil::esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const {
    int df = std::abs(destino.getFila() - this->posicion.getFila());
    int dc = std::abs(destino.getColumna() - this->posicion.getColumna());

    if (df == 0 || df != dc) {
        return false;
    }

    return tablero.caminoLibre(this->posicion, destino);
}

bool Alfil::esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const {
    return this->esPatronMovimientoValido(casilla, tablero);
}

char Alfil::obtenerSimbolo() const {
    return (this->color == COLOR_BLANCO) ? 'A' : 'a';
}