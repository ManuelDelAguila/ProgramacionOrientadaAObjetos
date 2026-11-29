#include "Dama.h"
#include "Tablero.h"
#include <cstdlib>

Dama::Dama(Color color, const Posicion& pos)
    : Pieza(color, TIPO_DAMA, pos) {}

bool Dama::esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const {
    int df = std::abs(destino.getFila() - this->posicion.getFila());
    int dc = std::abs(destino.getColumna() - this->posicion.getColumna());

    bool enLineaRecta = (df == 0 || dc == 0);
    bool enDiagonal = (df == dc);

    if (!enLineaRecta && !enDiagonal) {
        return false;
    }

    return tablero.caminoLibre(this->posicion, destino);
}

bool Dama::esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const {
    return this->esPatronMovimientoValido(casilla, tablero);
}

char Dama::obtenerSimbolo() const {
    return (this->color == COLOR_BLANCO) ? 'D' : 'd';
}