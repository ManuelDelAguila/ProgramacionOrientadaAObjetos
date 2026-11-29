#ifndef REY_H
#define REY_H

#include "Pieza.h"

class Rey : public Pieza {
protected:
    virtual bool esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const;
    virtual bool esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const;

public:
    Rey(Color color, const Posicion& pos);
    virtual char obtenerSimbolo() const;
};

#endif