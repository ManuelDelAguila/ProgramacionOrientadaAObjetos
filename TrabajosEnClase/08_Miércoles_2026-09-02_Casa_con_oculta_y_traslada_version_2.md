# Casa con oculta y traslada (versión 2)

**Clase:** Miércoles 02/09/2026 · mensaje de las 12:40 p. m.

Agrega `calculaVectores()`, `oculta()` y `traslada()`, y pide los datos de una casa al usuario.

## Correcciones

- Se corrige `int controlador, modo = DETECT;` a `int controlador = DETECT, modo;`.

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

        void calculaVectores(){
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

    public:

        Casa(int c_x = 100, int c_y = 150,
             int c_tam = 50, unsigned c_color = CYAN){

            x = c_x;
            y = c_y;
            tam = c_tam;
            color = c_color;
            vis = 0;

            calculaVectores();
        }

        void pinta(){
            vis = 1;

            setfillstyle(SOLID_FILL, color);
            fillpoly(8, vect);
        }

        void oculta(){
            if(vis){
                unsigned int gc = getcolor();

                setcolor(getbkcolor());
                setfillstyle(SOLID_FILL, getbkcolor());

                fillpoly(8, vect);

                setcolor(gc);

                vis = 0;
            }
        }

        void traslada(int n_x, int n_y){

            if(vis){
                oculta();

                x = n_x;
                y = n_y;

                calculaVectores();

                pinta();
            }
            else{
                x = n_x;
                y = n_y;

                calculaVectores();
            }
        }
};

int main(){
    int controlador = DETECT, modo;
    int x, y, color, tam;
    initgraph(&controlador, &modo, "");
    Casa mi_casa(300, 400, 20, 2);
    Casa la_casa;
    
    mi_casa.pinta();
    getch();
    
    //mi_casa.oculta();
    //getch();
    
    la_casa.pinta();
    getch();
    la_casa.traslada(400, 400);
    getch();
    
    cout << "\nDar las coordenadas de tu casa: ";
    cout << "\nx: ";
    cin >> x;
    cout << "\ny: ";
    cin >> y;
    cout << "\nColor [0-15]: ";
    cin >> color;
    cout << "\nTamanio: ";
    cin >> tam;
    
    Casa tu_casa(x, y, tam, color);
    tu_casa.pinta();
    getch();
    tu_casa.traslada(400, 300);
    getch();
    
    closegraph();
    
}
```
