#ifndef TORRE_H
#define TORRE_H

#include "Pieza.h"

class Torre : public Pieza {
protected:
    virtual bool esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const;
    virtual bool esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const;

public:
    Torre(Color color, const Posicion& pos);
    virtual char obtenerSimbolo() const;
};

#endif