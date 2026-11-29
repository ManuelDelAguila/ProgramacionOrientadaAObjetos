#include "Juego.h"
#include "InterfazGrafica.h"

int main() {
    Juego juego;
    InterfazGrafica interfaz(juego);
    interfaz.ejecutar();

    return 0;
}