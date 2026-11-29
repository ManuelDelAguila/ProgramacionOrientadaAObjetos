#ifndef ALFIL_H
#define ALFIL_H

#include "Pieza.h"

class Alfil : public Pieza {
protected:
    virtual bool esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const;
    virtual bool esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const;

public:
    Alfil(Color color, const Posicion& pos);
    virtual char obtenerSimbolo() const;
};

#endif