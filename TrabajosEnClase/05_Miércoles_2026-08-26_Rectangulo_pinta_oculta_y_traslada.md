# Rectángulo: pinta, oculta y traslada

**Clase:** Miércoles 26/08/2026 · mensaje de las 12:39 p. m.

Agrega `oculta()` y `traslada()`, y una animación con `delay`.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
#include <iostream>
#include <graphics.h>
#include <conio.h>
using namespace std;

class Rectangulo{
    private:
        float base;
        float altura;
        int x;
        int y;
        int visible;
    public:
        Rectangulo(float b=100,float a=80, int otra_x=200, int otra_y=100){
            base=b;
            altura=a;
            x=otra_x;
            y=otra_y;
            visible=0;
        }
        void pinta(){
            rectangle(x,y,x+((int) base),y + ((int) altura));
            visible=1;
        }
        void oculta(){
            unsigned int guardacolor=getcolor();
            if (visible){
                setcolor(getbkcolor());
                rectangle(x,y,x+((int) base),y + ((int) altura));
                visible=0;
                setcolor(guardacolor);
            }
        }
        void traslada(int nx, int ny){
            if(visible){
                oculta();
                x=nx;
                y=ny;
                pinta();
            }else{
                x=nx;
                y=ny;
            }
        }
};

int main(){
    Rectangulo r1(200,100,400, 300), r2;
    int controlador=DETECT;
    int modo;
    initgraph(&controlador, &modo, "\\TC\\BGI");
    r1.pinta();
    r2.pinta();
    getch();
    for(int i=0; i<=800; i++){
        r1.traslada(400+i, 300+i);
        r2.traslada(200+i, 100);
        delay(10);
    }
    getch();
    closegraph();
}
```
