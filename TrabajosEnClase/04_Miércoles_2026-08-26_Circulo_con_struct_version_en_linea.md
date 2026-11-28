# Círculo con `struct` (versión en línea)

**Clase:** Miércoles 26/08/2026 · mensaje de las 11:58 a. m.

Misma idea con `struct` y sin `iostream`, para compilar en la versión en línea. El `initgraph` lleva la ruta vacía.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
//#include <iostream>
#include <graphics.h>
#include <conio.h>
#include <stdio.h>
//using namespace std;


struct Circulo{
    private:
        float radio;
        int x;
        int y;
        int visible;
    public:
        Circulo(float r=100, int otra_x=200, int otra_y=100){
            radio=r;
            x=otra_x;
            y=otra_y;
            visible=0;
        }
        void pinta(){
            circle(x,y,radio);
            visible=1;
        }
};

int main(){
    Circulo c(200,300,400);
    int controlador=DETECT;
    int modo;
    initgraph(&controlador, &modo, "");
    c.pinta();
    getch();
    closegraph();
    return 0;
}

//version en linea
```
