# CirculoInflable (herencia en cadena)

**Clase:** Lunes 28/09/2026 · mensaje de las 12:34 p. m.

Agrega `inflar()` y `desinflar()`.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
#include <iostream>
#include<conio.h>
#include<dos.h>
#include<graphics.h>
using namespace std;

class Circulo
{
  private:
      float pi;
      float x,y;
      
  protected:
      int visible;
      float radio;
          
  public:
      //constructor (lleva el mismo nombre de la clase)
      Circulo(float, float ,float);
    void calculaArea();//tiene acceso a las variables privadas ya que es una funcion de la misma clase
    void calculaPerimetro();    
    virtual void pintar();
    void ocultar();    
    void trasladar(int, int); //Polimorfismo
    int get_x();    
    int get_y();
    float get_radio();
    float get_pi();
    int get_visible();
};

class CirculoConColor:public Circulo{
    private:
        int color;
    public:
        CirculoConColor(float x,float y, float rad, int xcolor=YELLOW):Circulo(x,y,rad){
            color=xcolor;
        }
        void pintar();
};        

void CirculoConColor::pintar(){
    unsigned int gc=getcolor();
    setcolor(color);
    circle(get_x(),get_y(),get_radio());
    visible=1;
    setcolor(gc);
}

class CirculoInflable:public CirculoConColor{
    private:

    public:
        CirculoInflable(int x,int y, int rad,int col):CirculoConColor(x,y,rad,YELLOW){
        
        }
        void inflar(int);
        void desinflar(int);
        int get_enCuanto();
        
};

void CirculoInflable::inflar(int enCuanto){
    if(visible){
        ocultar();
        radio=radio+enCuanto;
        pintar();
    }
    else{
        radio=radio+enCuanto;
    }
}

void CirculoInflable::desinflar(int enCuanto){
    inflar(-enCuanto);
}

Circulo::Circulo(float otroX=100, float otroY=200, float otroRadio=50)
{
      this->x=otroX;
      this->y=otroY;
      this->radio=otroRadio;
      this->visible=0;
      this->pi=3.1416;
}

void Circulo::calculaArea()
{
    cout<<"\nEl area del circulo es "<<this->pi*this->radio*this->radio;
}

void Circulo::calculaPerimetro()
{
    cout<<"\nEl perimetro del circulo es "<<this->pi*2*this->radio;
}
void Circulo::pintar()
{
    this->visible=1;
    circle((int)this->x,(int)this->y,(int)this->radio);
}
void Circulo::ocultar()
{
    unsigned guardacolor=getcolor();//tomo el color que esta activo y lo guardo en get
    if(this->visible)
    {
        setcolor(getbkcolor());
        circle((int)this->x,(int)this->y,(int)this->radio);
        this->visible=0;
        setcolor(guardacolor);
    }
}
void Circulo::trasladar(int nx, int ny)
{
    if(this->visible)
    {
        ocultar();
        this->x=nx;
        this->y=ny;
        pintar();
    } else
    {
        this->x=nx;
        this->y=ny;
    }
}
int Circulo::get_x()
{ return this->x;}
    
int Circulo::get_y()
{return this->y;}
    
float Circulo::get_radio()
{return this->radio;}
    
float Circulo::get_pi()
{return this->pi;}
    
int Circulo::get_visible()
{return this->visible;}

int main()
{   //activamos los graficos:
    int pantalla=DETECT;
    int modo;
    int ec;
    initgraph(&pantalla, &modo,"c:\\TC\\BGI");
    
      Circulo cirobj(350,280,70);
      cirobj.calculaArea();
      cirobj.calculaPerimetro();
      cirobj.pintar();
      getch();
      
      CirculoConColor c2(100,100,80,CYAN);
      c2.calculaArea();
      c2.pintar();
    getch();
    
    CirculoInflable c3(500,200,50,YELLOW);
    c3.pintar();
    getch();
    
      for(int i=1;i<30;i++)
      {
      cirobj.trasladar(cirobj.get_x() + i,cirobj.get_y());
      
      c2.trasladar(c2.get_x(),c2.get_y()+i);
      delay(50);
    }
    getch();
    int enc=20;
    for(int i=0;i<enc;i++){
        c3.inflar(i);
        delay(25);
    }
    getch();
    for(int i=0;i<enc;i++){
        c3.desinflar(i);
        delay(25);
    }
    
    


    getch();
    closegraph();
}
```
