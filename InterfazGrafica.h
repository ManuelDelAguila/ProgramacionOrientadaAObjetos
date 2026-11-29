#ifndef INTERFAZ_GRAFICA_H
#define INTERFAZ_GRAFICA_H

#include <SFML/Graphics.hpp>
#include "Juego.h"
#include "Pieza.h"
#include "Posicion.h"

// Administra la ventana de SFML y la representacion visual de la partida.
// No contiene reglas de ajedrez ni posee memoria dinamica de las piezas;
// consulta el estado actual mediante la interfaz publica const de Juego y Tablero.
class InterfazGrafica {
private:
    Juego& juego;
    sf::RenderWindow ventana;
    const int tamCasilla;
    bool haySeleccion;
    Posicion casillaSeleccionada;

    // Fuente cargada una sola vez para dibujar todas las piezas
    sf::Font fuentePiezas;
    bool fuenteCargada;

    void procesarEventos();
    void dibujarTablero();
    void dibujarPiezas();
    void dibujarPieza(const Pieza* pieza);

public:
    InterfazGrafica(Juego& juego);
    void ejecutar();
};

#endif