#include "Caballo.h"
#include "Tablero.h"
#include <cstdlib>

Caballo::Caballo(Color color, const Posicion& pos)
    : Pieza(color, TIPO_CABALLO, pos) {}

bool Caballo::esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const {
    (void)tablero;

    int df = std::abs(destino.getFila() - this->posicion.getFila());
    int dc = std::abs(destino.getColumna() - this->posicion.getColumna());

    // El caballo salta en L y no es bloqueado por piezas intermedias
    return (df == 2 && dc == 1) || (df == 1 && dc == 2);
}

bool Caballo::esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const {
    return this->esPatronMovimientoValido(casilla, tablero);
}

char Caballo::obtenerSimbolo() const {
    return (this->color == COLOR_BLANCO) ? 'C' : 'c';
}