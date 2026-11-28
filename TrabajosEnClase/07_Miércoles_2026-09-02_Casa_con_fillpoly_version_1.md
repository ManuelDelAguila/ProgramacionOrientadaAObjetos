# Casa con fillpoly (versión 1)

**Clase:** Miércoles 02/09/2026 · mensaje de las 11:52 a. m.

Casa dibujada con un vector de puntos y `fillpoly`.

## Correcciones

- `int controlador, modo = DETECT;` estaba invertido: `controlador` quedaba sin inicializar. Ahora es `int controlador = DETECT, modo;`.
- `setfillstyle(color, 1)` tenía los argumentos al revés. Ahora es `setfillstyle(SOLID_FILL, color)`.

## Código

```cpp
#include <iostream>
#include <graphics.h>
#include <conio.h>

using namespace std;

class Casa{
    private:
        int x;
        int y;
        int tam;
        unsigned int color;
        int vis;
        int vect[18];
    public:
        Casa(int c_x = 100, int c_y = 150, int c_tam = 50, unsigned c_color = CYAN){
            x = c_x;
            y = c_y;
            tam = c_tam;
            color = c_color;
            vis = 0;
            vect[0] = x;
            vect[1] = y;
            vect[2] = x - tam;
            vect[3] = y + 4 * tam;
            vect[4] = x;
            vect[5] = y + 4 * tam;
            vect[6] = x;
            vect[7] = y + 6 * tam;
            vect[8] = x + 6 * tam;
            vect[9] = y + 6 * tam;
            vect[10] = x + 6 * tam;
            vect[11] = y + 4 * tam;
            vect[12] = x + 7 * tam;
            vect[13] = y + 4 * tam;
            vect[14] = x + 6 * tam;
            vect[15] = y;
            vect[16] = vect[0];
            vect[17] = vect[1];
        }
        
        void pinta(){
            vis = 1;
            setfillstyle(SOLID_FILL, color);//trama,color
            fillpoly(8, vect);
        }
        
};

int main(){
    int controlador = DETECT, modo;
    initgraph(&controlador, &modo, "");
    Casa mi_casa(300, 400, 20, YELLOW);
    
    mi_casa.pinta();
    getch();
    
    closegraph();
    
}
```
