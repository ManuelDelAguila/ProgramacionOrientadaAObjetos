#include "Posicion.h"

Posicion::Posicion() {
    this->fila = -1;
    this->columna = -1;
}

Posicion::Posicion(int fila, int columna) {
    this->fila = fila;
    this->columna = columna;
}

int Posicion::getFila() const {
    return this->fila;
}

int Posicion::getColumna() const {
    return this->columna;
}

bool Posicion::esValida() const {
    return (this->fila >= 0 && this->fila <= 7 &&
        this->columna >= 0 && this->columna <= 7);
}

bool Posicion::operator==(const Posicion& otra) const {
    return (this->fila == otra.fila && this->columna == otra.columna);
}

bool Posicion::operator!=(const Posicion& otra) const {
    return !(*this == otra);
}