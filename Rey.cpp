#include "Rey.h"
#include "Tablero.h"
#include <cstdlib>

Rey::Rey(Color color, const Posicion& pos)
    : Pieza(color, TIPO_REY, pos) {}

bool Rey::esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const {
    (void)tablero;

    int df = std::abs(destino.getFila() - this->posicion.getFila());
    int dc = std::abs(destino.getColumna() - this->posicion.getColumna());

    // El rey se mueve una casilla en cualquier direccion (el enroque lo valida Juego)
    return (df <= 1 && dc <= 1) && (df + dc > 0);
}

bool Rey::esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const {
    return this->esPatronMovimientoValido(casilla, tablero);
}

char Rey::obtenerSimbolo() const {
    return (this->color == COLOR_BLANCO) ? 'R' : 'r';
}