#ifndef PIEZA_H
#define PIEZA_H

#include "Posicion.h"

// Declaraciones adelantadas para evitar dependencias circulares en el encabezado
class Tablero;
class Juego;

enum Color {
    COLOR_BLANCO,
    COLOR_NEGRO
};

enum TipoPieza {
    TIPO_PEON,
    TIPO_TORRE,
    TIPO_CABALLO,
    TIPO_ALFIL,
    TIPO_DAMA,
    TIPO_REY
};

// Clase abstracta base para todas las piezas del ajedrez.
class Pieza {
    friend class Tablero;
    friend class Juego;

private:
    // Solo Tablero debe invocar setPosicion al trasladar o restaurar piezas
    void setPosicion(const Posicion& nuevaPos);

    // Solo Juego debe invocar marcarMovida al confirmar una jugada definitiva
    void marcarMovida();

protected:
    Color color;
    TipoPieza tipo;
    Posicion posicion;
    bool seHaMovido;

    // Funciones virtuales puras: cada subclase define sus reglas propias
    virtual bool esPatronMovimientoValido(const Posicion& destino, const Tablero& tablero) const = 0;
    virtual bool esPatronAtaqueValido(const Posicion& casilla, const Tablero& tablero) const = 0;

public:
    Pieza(Color color, TipoPieza tipo, const Posicion& pos);
    virtual ~Pieza();

    // Validacion comun antes de delegar al patron especifico de cada subclase
    bool esMovimientoPosible(const Posicion& destino, const Tablero& tablero) const;
    bool atacaCasilla(const Posicion& casilla, const Tablero& tablero) const;

    // Representacion simbolica de cada subclase (util para pruebas en consola)
    virtual char obtenerSimbolo() const = 0;

    // Consultas de solo lectura
    Color getColor() const;
    TipoPieza getTipo() const;
    Posicion getPosicion() const;
    bool getSeHaMovido() const;
};

#endif