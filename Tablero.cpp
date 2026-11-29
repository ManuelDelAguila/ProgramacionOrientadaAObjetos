#include "Tablero.h"
#include "Peon.h"
#include "Torre.h"
#include "Caballo.h"
#include "Alfil.h"
#include "Dama.h"
#include "Rey.h"
#include <cstdlib>

Tablero::Tablero() : TAM(8) {
    for (int f = 0; f < this->TAM; f++) {
        for (int c = 0; c < this->TAM; c++) {
            this->casillas[f][c] = nullptr;
        }
    }
}

Tablero::~Tablero() {
    this->limpiar();
}

void Tablero::limpiar() {
    for (int f = 0; f < this->TAM; f++) {
        for (int c = 0; c < this->TAM; c++) {
            if (this->casillas[f][c] != nullptr) {
                delete this->casillas[f][c];
                this->casillas[f][c] = nullptr;
            }
        }
    }
}

void Tablero::inicializar() {
    // Libera cualquier estado previo antes de crear las 32 piezas iniciales
    this->limpiar();

    // Fila 0: piezas mayores negras (a8..h8)
    this->casillas[0][0] = new Torre(COLOR_NEGRO, Posicion(0, 0));
    this->casillas[0][1] = new Caballo(COLOR_NEGRO, Posicion(0, 1));
    this->casillas[0][2] = new Alfil(COLOR_NEGRO, Posicion(0, 2));
    this->casillas[0][3] = new Dama(COLOR_NEGRO, Posicion(0, 3));
    this->casillas[0][4] = new Rey(COLOR_NEGRO, Posicion(0, 4));
    this->casillas[0][5] = new Alfil(COLOR_NEGRO, Posicion(0, 5));
    this->casillas[0][6] = new Caballo(COLOR_NEGRO, Posicion(0, 6));
    this->casillas[0][7] = new Torre(COLOR_NEGRO, Posicion(0, 7));

    // Fila 1: peones negros (a7..h7)
    for (int c = 0; c < this->TAM; c++) {
        this->casillas[1][c] = new Peon(COLOR_NEGRO, Posicion(1, c));
    }

    // Fila 6: peones blancos (a2..h2)
    for (int c = 0; c < this->TAM; c++) {
        this->casillas[6][c] = new Peon(COLOR_BLANCO, Posicion(6, c));
    }

    // Fila 7: piezas mayores blancas (a1..h1)
    this->casillas[7][0] = new Torre(COLOR_BLANCO, Posicion(7, 0));
    this->casillas[7][1] = new Caballo(COLOR_BLANCO, Posicion(7, 1));
    this->casillas[7][2] = new Alfil(COLOR_BLANCO, Posicion(7, 2));
    this->casillas[7][3] = new Dama(COLOR_BLANCO, Posicion(7, 3));
    this->casillas[7][4] = new Rey(COLOR_BLANCO, Posicion(7, 4));
    this->casillas[7][5] = new Alfil(COLOR_BLANCO, Posicion(7, 5));
    this->casillas[7][6] = new Caballo(COLOR_BLANCO, Posicion(7, 6));
    this->casillas[7][7] = new Torre(COLOR_BLANCO, Posicion(7, 7));
}

const Pieza* Tablero::obtenerPieza(const Posicion& pos) const {
    if (!pos.esValida()) {
        return nullptr;
    }
    return this->casillas[pos.getFila()][pos.getColumna()];
}

const Pieza* Tablero::obtenerPieza(int fila, int col) const {
    return this->obtenerPieza(Posicion(fila, col));
}

Pieza* Tablero::obtenerPieza(const Posicion& pos) {
    if (!pos.esValida()) {
        return nullptr;
    }
    return this->casillas[pos.getFila()][pos.getColumna()];
}

Pieza* Tablero::obtenerPieza(int fila, int col) {
    return this->obtenerPieza(Posicion(fila, col));
}

bool Tablero::estaVacia(const Posicion& pos) const {
    if (!pos.esValida()) {
        return false;
    }
    return this->casillas[pos.getFila()][pos.getColumna()] == nullptr;
}

bool Tablero::caminoLibre(const Posicion& orig, const Posicion& dest) const {
    if (!orig.esValida() || !dest.esValida() || orig == dest) {
        return false;
    }

    int df = dest.getFila() - orig.getFila();
    int dc = dest.getColumna() - orig.getColumna();

    bool enLineaRecta = (df == 0 || dc == 0);
    bool enDiagonal = (std::abs(df) == std::abs(dc));
    if (!enLineaRecta && !enDiagonal) {
        return false;
    }

    int pasoF = (df == 0) ? 0 : (df > 0 ? 1 : -1);
    int pasoC = (dc == 0) ? 0 : (dc > 0 ? 1 : -1);

    int f = orig.getFila() + pasoF;
    int c = orig.getColumna() + pasoC;

    // Solo se revisan las casillas estrictamente intermedias entre orig y dest
    while (f != dest.getFila() || c != dest.getColumna()) {
        if (this->casillas[f][c] != nullptr) {
            return false;
        }
        f += pasoF;
        c += pasoC;
    }

    return true;
}

Posicion Tablero::buscarRey(Color color) const {
    for (int f = 0; f < this->TAM; f++) {
        for (int c = 0; c < this->TAM; c++) {
            const Pieza* pieza = this->casillas[f][c];
            if (pieza != nullptr &&
                pieza->getTipo() == TIPO_REY &&
                pieza->getColor() == color) {
                return Posicion(f, c);
            }
        }
    }
    return Posicion();
}

bool Tablero::trasladarPieza(const Posicion& orig, const Posicion& dest) {
    if (!orig.esValida() || !dest.esValida() || orig == dest) {
        return false;
    }

    int fOrig = orig.getFila();
    int cOrig = orig.getColumna();
    int fDest = dest.getFila();
    int cDest = dest.getColumna();

    Pieza* pieza = this->casillas[fOrig][cOrig];
    if (pieza == nullptr) {
        return false;
    }

    // No sobrescribir una casilla ocupada para evitar fugas de memoria
    if (this->casillas[fDest][cDest] != nullptr) {
        return false;
    }

    this->casillas[fDest][cDest] = pieza;
    this->casillas[fOrig][cOrig] = nullptr;
    pieza->setPosicion(dest);
    return true;
}

Pieza* Tablero::retirarSinDestruir(const Posicion& pos) {
    if (!pos.esValida()) {
        return nullptr;
    }

    int f = pos.getFila();
    int c = pos.getColumna();
    Pieza* pieza = this->casillas[f][c];
    this->casillas[f][c] = nullptr;
    return pieza;
}

bool Tablero::colocarEnCasilla(const Posicion& pos, Pieza* pieza) {
    if (!pos.esValida() || pieza == nullptr) {
        return false;
    }

    int fDest = pos.getFila();
    int cDest = pos.getColumna();

    // No sobrescribir una casilla ocupada
    if (this->casillas[fDest][cDest] != nullptr) {
        return false;
    }

    // Impedir que el mismo puntero exista en dos casillas distintas
    for (int f = 0; f < this->TAM; f++) {
        for (int c = 0; c < this->TAM; c++) {
            if (this->casillas[f][c] == pieza) {
                return false;
            }
        }
    }

    this->casillas[fDest][cDest] = pieza;
    pieza->setPosicion(pos);
    return true;
}

void Tablero::eliminarPieza(const Posicion& pos) {
    if (!pos.esValida()) {
        return;
    }

    int f = pos.getFila();
    int c = pos.getColumna();
    if (this->casillas[f][c] != nullptr) {
        delete this->casillas[f][c];
        this->casillas[f][c] = nullptr;
    }
}

bool Tablero::reemplazarPieza(const Posicion& pos, TipoPieza nuevoTipo, Color color) {
    if (!pos.esValida()) {
        return false;
    }

    int f = pos.getFila();
    int c = pos.getColumna();
    Pieza* actual = this->casillas[f][c];

    // Solo puede promocionarse un peon existente del mismo color
    if (actual == nullptr || actual->getTipo() != TIPO_PEON) {
        return false;
    }
    if (actual->getColor() != color) {
        return false;
    }

    // La casilla debe corresponder a la ultima fila del bando que promociona
    int filaPromocion = (color == COLOR_BLANCO) ? 0 : 7;
    if (f != filaPromocion) {
        return false;
    }

    // Solo se permiten los cuatro tipos aprobados de promocion
    Pieza* nuevaPieza = nullptr;
    switch (nuevoTipo) {
    case TIPO_DAMA:
        nuevaPieza = new Dama(color, pos);
        break;
    case TIPO_TORRE:
        nuevaPieza = new Torre(color, pos);
        break;
    case TIPO_ALFIL:
        nuevaPieza = new Alfil(color, pos);
        break;
    case TIPO_CABALLO:
        nuevaPieza = new Caballo(color, pos);
        break;
    default:
        return false;
    }

    delete actual;
    this->casillas[f][c] = nuevaPieza;
    return true;
}