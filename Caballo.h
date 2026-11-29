#pragma once
#ifndef CABALLO_H
#define CABALLO_H

#include "Pieza.h"

class Caballo : public Pieza {
protected:
    virtual bool esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const;
    virtual bool esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const;

public:
    Caballo(Color color, const Posicion& pos);
    virtual char obtenerSimbolo() const;
};

#endif