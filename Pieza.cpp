#include "Pieza.h"
#include "Tablero.h"

Pieza::Pieza(Color color, TipoPieza tipo, const Posicion& pos)
    : posicion(pos) {
    this->color = color;
    this->tipo = tipo;
    this->seHaMovido = false;
}

Pieza::~Pieza() {}

void Pieza::setPosicion(const Posicion& nuevaPos) {
    this->posicion = nuevaPos;
}

void Pieza::marcarMovida() {
    this->seHaMovido = true;
}

bool Pieza::esMovimientoPosible(const Posicion& destino, const Tablero& tablero) const {
    // 1. El destino debe estar dentro del tablero y ser distinto a la casilla actual
    if (!destino.esValida() || destino == this->posicion) {
        return false;
    }

    // 2. Comprobar si hay una pieza ocupando la casilla destino
    const Pieza* piezaDestino = tablero.obtenerPieza(destino);
    if (piezaDestino != nullptr) {
        // No se permite capturar piezas propias
        if (piezaDestino->getColor() == this->color) {
            return false;
        }
        // No se permite capturar al rey enemigo (la partida termina en jaque mate)
        if (piezaDestino->getTipo() == TIPO_REY) {
            return false;
        }
    }

    // 3. Delegacion polimorfica al patron de movimiento de la subclase concreta
    return this->esPatronMovimientoValido(destino, tablero);
}

bool Pieza::atacaCasilla(const Posicion& casilla, const Tablero& tablero) const {
    // 1. La casilla evaluada debe ser valida y distinta a la posicion actual
    if (!casilla.esValida() || casilla == this->posicion) {
        return false;
    }

    // 2. Delegacion polimorfica sin bloquear TIPO_REY para detectar jaque
    return this->esPatronAtaqueValido(casilla, tablero);
}

Color Pieza::getColor() const {
    return this->color;
}

TipoPieza Pieza::getTipo() const {
    return this->tipo;
}

Posicion Pieza::getPosicion() const {
    return this->posicion;
}

bool Pieza::getSeHaMovido() const {
    return this->seHaMovido;
}