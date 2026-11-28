# Figuras geométricas con movimiento y rebote

**Clase:** Viernes 11/09/2026 · mensaje de las 12:26 p. m.

Agrega `mover()`, `rebotar()` e `invertirmovimiento()`, con animación hasta pulsar una tecla.

## Correcciones

- Mismo guard para `M_PI`.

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
        void mover();
    //    void ocultar();
        void rebotar(int ,int );
        void invertirmovimiento();//Cambiar dirección.
        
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

void Figura::mover(){
    this->x=this->x+this->dx;
    this->y=this->y+this->dy;
}

void Figura::rebotar(int ancho, int alto){
    if(x+r>=ancho||x-r<=0){
        dx=-dx;
    }
    if(y+r>=alto||y-r<=0){
        dy=-dy;
    }
}

void Figura::invertirmovimiento(){
    this->dx=-this->dx;
    this->dy=-this->dy;
}

int main(){
    Figura triangulo(600,150,80,3,CYAN,3,4);
    Figura pentagono(800,300,130,5,YELLOW,-4,8);
    Figura hexagono(400,450,65,6,MAGENTA,3,-3);
    int ancho=1000;
    int alto=750;
    initwindow(ancho,alto,"POO-Figuras geometricas");
    
    getch();
    while(!kbhit()){
        cleardevice(); //Limpia pantalla
        triangulo.pintar();
        pentagono.pintar();
        hexagono.pintar();
        
        hexagono.mover();
        triangulo.mover();
        pentagono.mover();
        
        triangulo.rebotar(ancho,alto);
        hexagono.rebotar(ancho,alto);
        pentagono.rebotar(ancho,alto);
        delay(30);
    }
    closegraph();
    return 0;
}
```
