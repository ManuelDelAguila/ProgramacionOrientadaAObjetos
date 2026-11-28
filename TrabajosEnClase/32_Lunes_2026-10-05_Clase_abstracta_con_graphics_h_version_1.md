# Clase abstracta con graphics.h (versión 1)

**Clase:** Lunes 05/10/2026 · mensaje de las 11:38 a. m.

Compartido por un compañero. `AbsFigGeomet` con funciones virtuales puras y `Circulo`.

## Correcciones

- Se agrega `#include<graphics.h>`.
- El constructor `Circulo(float rad = 50, int x, int y)::AbsFigGeomet(x,y)` era inválido (los parámetros por omisión van al final y sobraba un `:`). Ahora es `Circulo(float rad = 50, int nx = 100, int ny = 100):AbsFigGeomet(nx,ny)`.
- `Circulo` usaba `x` y `y`, que son privados en la clase base. Se agregan `getx()` y `gety()` y se usan.
- `DETEC` pasa a `DETECT`, la coma del `for` pasa a `;` y se quita el texto `<Se editó este mensaje.>` del chat.

## Código

```cpp
//Prog.Orientada a Objetos
//Grupo 1301
//Prof. Georgina Eslava
//No. Clase abstracta: Debe tener al menos una función virtual pura.

#include<iostream>
#include<conio.h>
#include<graphics.h>

using namespace std;

//CLASE ABSTRACTA

class AbsFigGeomet{
    private:
        int x, y; //visible ->protected
    
    protected:
        int visible;
        
    public:
        AbsFigGeomet(int tx = 100, int ty = 100){
            x = tx;
            y = ty;
            visible = 0;
        }
        //Las clases derivadas tienen la obligación de dar el cuerpo de las funciones (puras).
        virtual void pintar() = 0;
        virtual void ocultar() = 0;
        //------------------------------------------------------------------------------------
        void trasladar(int, int);
        
        int getx(){
            return x;
        }
        
        int gety(){
            return y;
        }

};

void AbsFigGeomet::trasladar(int nx, int ny){
    if(visible){
        ocultar();//Polimorfismo
        x = nx;
        y = ny;
        pintar();
    }else{
        x = nx;
        y = ny;
    }
}

//CLASE CIRCULO

class Circulo:public AbsFigGeomet{
    private:
        float radio;
    
    public:
        Circulo(float rad = 50, int nx = 100, int ny = 100):AbsFigGeomet(nx,ny){
            radio = rad;
        }
        
        void pintar(){
            circle(getx(),gety(),radio);
            visible = 1; //se está heredando - protected
        }
        
        void ocultar(){
            unsigned int gc = getcolor();
            setcolor(getbkcolor());
            
            circle(getx(),gety(),radio);
            visible = 0;
            
            setcolor(gc);
        }
};

//FUNCION PRINCIPAL

int main(){
    int gm = DETECT, modo;
    initgraph(&gm, &modo, " ");
    
    Circulo c1(100, 200, 200);
    c1.pintar();
    getch();
    
    for(int i = 0; i < 500; i++){
        c1.trasladar(200+i, 200);
        delay(30);
    }
    getch();
    
    closegraph();
    
    return 0;
}
```
