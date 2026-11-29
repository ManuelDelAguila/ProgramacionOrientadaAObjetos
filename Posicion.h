#ifndef POSICION_H
#define POSICION_H

// Representa una casilla del tablero de ajedrez (8x8).
// Convencion de coordenadas:
// - Fila 0: parte superior del tablero (lado de las piezas negras).
// - Fila 7: parte inferior del tablero (lado de las piezas blancas).
// - Columnas 0 a 7: corresponden a las columnas 'a' hasta 'h'.
class Posicion {
private:
    int fila;
    int columna;

public:
    // Constructores sobrecargados
    Posicion();
    Posicion(int fila, int columna);

    // Consultas de solo lectura
    int getFila() const;
    int getColumna() const;
    bool esValida() const;

    // Sobrecarga de operadores de comparacion
    bool operator==(const Posicion& otra) const;
    bool operator!=(const Posicion& otra) const;
};

#endif