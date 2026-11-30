#ifndef INTERFAZ_GRAFICA_H
#define INTERFAZ_GRAFICA_H

#include <SFML/Graphics.hpp>
#include "Juego.h"
#include "Pieza.h"
#include "Posicion.h"

// Administra la ventana de SFML, la representacion visual de la partida
// y la interaccion basica mediante clics del raton.
// No contiene reglas del ajedrez ni posee memoria dinamica de las piezas;
// se comunica con Juego exclusivamente mediante su interfaz publica.
class InterfazGrafica {
private:
    Juego& juego;
    sf::RenderWindow ventana;
    const int tamCasilla;

    // Estado visual de seleccion y destinos legales devueltos por Juego
    bool haySeleccion;
    Posicion casillaSeleccionada;
    Posicion destinosLegales[64];
    int cantidadDestinos;

    // Fuente cargada una sola vez para dibujar todas las piezas
    sf::Font fuentePiezas;
    bool fuenteCargada;

    // Manejo de eventos e interaccion con el raton
    void procesarEventos();
    void procesarClic(int x, int y);
    void seleccionarCasilla(const Posicion& pos);
    void limpiarSeleccion();
    bool esDestinoLegal(const Posicion& pos) const;

    // Dibujo de la escena (tablero, indicadores y piezas)
    void dibujarTablero();
    void dibujarSeleccion();
    void dibujarMovimientosLegales();
    void dibujarPiezas();
    void dibujarPieza(const Pieza* pieza);

public:
    InterfazGrafica(Juego& juego);
    void ejecutar();
};

#endif