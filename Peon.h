#ifndef PEON_H
#define PEON_H

#include "Pieza.h"

class Peon : public Pieza {
protected:
    virtual bool esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const;
    virtual bool esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const;

public:
    Peon(Color color, const Posicion& pos);
    virtual char obtenerSimbolo() const;
};

#endif