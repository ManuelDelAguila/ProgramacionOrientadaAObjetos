#ifndef TABLERO_H
#define TABLERO_H

#include "Posicion.h"
#include "Pieza.h"

class Juego;

// Administra la matriz de 8x8 casillas y es el unico propietario de las piezas dinamicas.
// Convencion:
// - Fila 0: piezas mayores negras; Fila 1: peones negros.
// - Fila 6: peones blancos;        Fila 7: piezas mayores blancas.
class Tablero {
    friend class Juego;

private:
    Pieza* casillas[8][8];
    const int TAM;

    // Sobrecargas modificables reservadas exclusivamente a Juego mediante friend.
    // Cualquier cliente externo debe consultar a traves de const Tablero&.
    Pieza* obtenerPieza(const Posicion& pos);
    Pieza* obtenerPieza(int fila, int col);

public:
    Tablero();
    ~Tablero();

    // Se prohiben copia, asignacion y transferencia de propiedad para evitar
    // copias superficiales y liberaciones dobles de memoria.
    Tablero(const Tablero&) = delete;
    Tablero& operator=(const Tablero&) = delete;
    Tablero(Tablero&&) = delete;
    Tablero& operator=(Tablero&&) = delete;

    // Gestion del ciclo de vida del tablero (seguros ante llamadas repetidas)
    void inicializar();
    void limpiar();

    // Consultas publicas de solo lectura
    const Pieza* obtenerPieza(const Posicion& pos) const;
    const Pieza* obtenerPieza(int fila, int col) const;
    bool estaVacia(const Posicion& pos) const;
    bool caminoLibre(const Posicion& orig, const Posicion& dest) const;
    Posicion buscarRey(Color color) const;

    // Operaciones sobre casillas (no modifican la bandera seHaMovido de Pieza)
    bool trasladarPieza(const Posicion& orig, const Posicion& dest);

    // Retira temporalmente una pieza sin destruirla (la custodia pasa temporalmente
    // al invocador hasta restaurarla con colocarEnCasilla).
    Pieza* retirarSinDestruir(const Posicion& pos);

    // Si devuelve true, Tablero asume/recupera la propiedad exclusiva de pieza.
    // Si devuelve false, Tablero no se modifica y el invocador conserva la propiedad.
    bool colocarEnCasilla(const Posicion& pos, Pieza* pieza);

    void eliminarPieza(const Posicion& pos);

    // Reemplaza un peon en su fila de promocion por Dama, Torre, Alfil o Caballo.
    bool reemplazarPieza(const Posicion& pos, TipoPieza nuevoTipo, Color color);
};

#endif