# Figuras geométricas (versión 1)

**Clase:** Viernes 11/09/2026 · mensaje de las 12:01 p. m.

Polígonos regulares con `fillpoly`.

## Correcciones

- Se agrega un guard para `M_PI`, que no siempre está definido con el estándar estricto de MinGW:
   `#ifndef M_PI` / `#define M_PI 3.14159265358979323846` / `#endif`.

## Código

```cpp
#include <graphics.h>
#include <conio.h>
#include <cmath>
#include <iostream>
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif
using namespace std;
#define tam 20

class Figura{
    int x,y;//Posición
    int r;
    int lados;//Número de lados
    unsigned int color;
    int dx,dy;//velocidad
    public: 
        Figura(int , int , int , int , unsigned int , int , int );
        void pintar();
    //    void mover();
    //    void ocultar();
    //    void rebotar(int x,int y);
    //    void invertir();//Cambiar dirección.
};

Figura::Figura(int px=100, int py=100, int pr=100, int plados=3, unsigned int pcolor=MAGENTA, int pdx=50, int pdy=50){
    this->x=px;
    this->y=py;
    this->r=pr;
    this->lados=plados;
    this->color=pcolor;
    this->dx=pdx;
    this->dy=pdy;
}

void Figura::pintar(){
    int puntos[tam];
    for (int i=0; i<lados; i++){
        double angulo=((2*M_PI*i)/lados)-(M_PI/2);
        puntos[2*i]=x+r*cos(angulo);
        puntos[2*i+1]=y+r*sin(angulo);
    }
    setcolor(color);
    setfillstyle(SOLID_FILL,color);
    fillpoly(lados,puntos);
}

int main(){
    Figura triangulo(600,150,80,3,CYAN,-3,4);
    Figura pentagono(800,300,50,5,YELLOW,-4,8);
    int ancho=1000;
    int alto=600;
    initwindow(ancho,alto,"POO-Figuras geometricas");
    triangulo.pintar();
    getch();
    pentagono.pintar();
    getch();
    closegraph();
    return 0;
}
```
