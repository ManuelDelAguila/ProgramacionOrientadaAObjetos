# Clase abstracta con Circulo y Rectángulo (versión 2)

**Clase:** Lunes 05/10/2026 · mensaje de las 12:06 p. m.

Compartido por un compañero. Agrega `Rectangulo`.

## Correcciones

- `Rectangle` pasa a `rectangle`.
- En `ocultar()` del rectángulo se usaban `base` y `altura` como coordenadas. Ahora usa `getx()+base` y `gety()+altura`, igual que `pintar()`.
- Se quita el texto `<Se editó este mensaje.>`.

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

class AbstFigGeomet{
    private:
        int x, y; //visible ->protected
    
    protected:
        int visible;
        
    public:
        AbstFigGeomet(int tx = 100, int ty = 100){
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

void AbstFigGeomet::trasladar(int nx, int ny){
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

class Circulo:public AbstFigGeomet{
    private:
        float radio;
    
    public:
        Circulo(float rad = 50, int nx = 100, int ny = 100):AbstFigGeomet(nx,ny){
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

//CLASE RECTANGULO

class Rectangulo:public AbstFigGeomet{
    private:
        int base;
        int altura;
    
    public:
        Rectangulo(int bas = 50, int alt = 100, int nx = 50, int ny = 100):AbstFigGeomet(nx,ny){
            base = bas;
            altura = alt;
        }
        
        void pintar(){
            rectangle(getx(), gety(), getx() + base, gety() + altura);
            visible = 1;
        }
        
        void ocultar(){
            unsigned int s = getcolor();
            setcolor(getbkcolor());
            
            rectangle(getx(), gety(), getx() + base, gety() + altura);
            visible = 0;
            
            setcolor(s);
        }
        
};

//FUNCION PRINCIPAL

int main(){
    int gm = DETECT, modo;
    initgraph(&gm, &modo, " ");
    
    Circulo c1(100, 200, 200);
    c1.pintar();
    getch();
    
    Rectangulo r1(100, 200, 200, 200);
    r1.pintar();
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
