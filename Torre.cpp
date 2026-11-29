#include "Torre.h"
#include "Tablero.h"

Torre::Torre(Color color, const Posicion& pos)
    : Pieza(color, TIPO_TORRE, pos) {}

bool Torre::esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const {
    bool mismaFila = (destino.getFila() == this->posicion.getFila());
    bool mismaColumna = (destino.getColumna() == this->posicion.getColumna());

    if (!mismaFila && !mismaColumna) {
        return false;
    }

    return tablero.caminoLibre(this->posicion, destino);
}

bool Torre::esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const {
    return this->esPatronMovimientoValido(casilla, tablero);
}

char Torre::obtenerSimbolo() const {
    return (this->color == COLOR_BLANCO) ? 'T' : 't';
}