**Elaboró: M. en C. Georgina Eslava García**

# UNIDAD V

## Herencia

> **Nota sobre las figuras:** el PDF original contiene diagramas en imagen. En este archivo aparecen como *[Figura: …]* o como diagramas en texto.

---

## 5.1. Ampliación Mediante Herencia

Cuando en la definición de una clase B de la forma

```cpp
class B
{ ...
   A x;
   ...
};
```

Se usa una componente de la clase A, o tiene una función que utiliza a la clase A se dice que la clase B es un usuario o cliente de la clase A. El encapsulamiento no permite que B haga uso de las partes privadas de un objeto de la clase. Esto es correcto ya que garantiza que B pueda usar a la clase A pero respetando una funcionalidad ya existente.

Sin embargo, no es suficiente desde el punto de vista de extensibilidad, ya que es conveniente poder adoptar o modificar nuevos requerimientos, de clases ya existentes. Para ello se introduce el concepto de herencia.

Al definir que una clase hereda o deriva de una o varias clases estamos estableciendo una jerarquía de descendencia en la que las clases más generales, más arriba en la jerarquía expresa una funcionalidad común a todas sus clases descendientes.

Herencia es el mecanismo de deducir o derivar una nueva clase de otra clase ya existente. Se dice que una clase derivada o subclase hereda la descripción de una clase base o superclase.

```
   ┌────────────┐
   │ Clase Base │
   └─────┬──────┘
         │
   ┌─────┴───────┐
   │   Clase     │
   │  Derivada   │
   └─────────────┘
```

Una clase puede ser derivada de una clase existente utilizando el siguiente formato:

```cpp
class clasederivada: [ (public / private)] clasebase
{
      // declaración de miembros
};
```

Una de las dos palabras, public o private en una clase derivada son etiquetas para especificar cómo los miembros de la clase base tienen que ser accesibles a la clase derivada (si no las tiene son por default privados). Ejemplo de herencia:

```cpp
class Estudiante
{
  public:
     int codigo;
     float matricula;
     char nombre [30];
     char facultad [25];
     enum{ primero, segundo, tercero, cuarto} año;
     ...
};

class Calificaciones : public Estudiante
{
  public:
     enum {literatura, matematicas, informatica} asignat;
     char nota[10];
     void imprimr ( );
     ...
};
```

En el ejemplo, la clase Calificaciones no define los datos nombre, facultad, matrícula, etc., pero si los podrá utilizar porque los hereda de la clase Estudiante.

**NOTA:** El formato general de enum es:

```cpp
enum nom_del_tipo_enum { lista_de_enumeración} Lista_de_variables;
```

Ejemplo:

```cpp
enum moneda {centavo, peso, billete} dinero;
printf ("%d, %d", peso, billete);
```

Imprimirá: `1, 2`.

Para ejemplificar nuevamente el concepto de herencia, construyamos una clase base círculo que muestre en pantalla, traslade y oculte círculos. Por lo tanto, el objeto será:

`circulo`

y los elementos que lo componen son:

- `r`: es el radio
- `x, y`: constituyen las coordenadas del centro

Se definirá una variable `visible` que nos indique si se está viendo el círculo (tomará valores: 1 si se ve, 0 en caso contrario). Entonces la clase quedará de la siguiente forma:

```cpp
//CLASE CIRCULO
#include <graphics.n>
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>
class circulo{
    private:
        int x, y;
        float radio;
        int visible;
    public:
        circulo (int InicX=0, int InicY=0, flota InicRadio=50){
            x=InicX; y=InicY; radio=InicRadio;
        }
        int X(void) const {return x;}
        int Y(void) const {return y;}
        int Radio (void) const {return radio;}
        int Visible (void) const {return visible;}
        void Muestra (void);
        void Oculta (void);
        void Traslada (int Nuevos, int NuevoY);
};

void circulo :: Muestra (void){
    visible =1;
    circle (x,y, radio);
}

void circulo :: Oculta (void){
    if (visible){
        visible=0;
        unsigned int Colortem;
        Colortem=getcolor ( );
        setcolor (getcolor ( ));
        circle (x,y,radio);
        setcolor (Colortemp);
    }
}

void circulo :: Traslada (int NuevoX, int NuevoY){
    if (visible){
        Oculta ( );
        x=Nuevo X;
        y=NuevaY;
        Muestra ( );
    }
    else{
        x=Nuevo X;
        y=Nueva Y;
    }
}

main ( )
{
    circulo c1(400,100,50);
    c1.Muestra ( );
    c1.Traslada (c1.X( )+50,c1.Y( )+60);
}
```

**Nota:** para poder visualizar el círculo en pantalla es necesario inicializar los gráficos con el `initgraph` en el `main`.

En seguida definiremos una nueva clase llamada `circuloinflable` que hereda de la clase `circulo` y que añada las funciones `inflar` y `desinflar`.

```cpp
//CLASE CIRCULOINFLABLE
class circuloinflable : public circulo
{
    public:
        circuloinflable (int InicX, int InicY, int InicRadio): ciculo (InicX, InicY, InicRadio)
        { }
        void inflar (int Encuanto);
        void desinflar (int Encuanto);
};

void circuloinflable :: inflar (int Encuanto);
{
    if (visible)
    {
        Ocultar( );
        radio + = Encuanto;
        if (radio<0) radio=0;
        Muestra ( );
    }
    else
    {
        radio+ =Encuanto;
        if (radio<0) radio=0;
    }
}

void circuloinflable :: desinflar (int Encuanto)
{
    inflar (- Encuanto);
}

main ( )
{
    circuloinflable c2 (10,50,50)
    c2.Muestra ( );
    c2.Oculta ( );
    c2.X( );
    c2.Y( );
    c2.inflar (20);
    c2.desinflar(10);
    c2.visible ( );
}
```

Un objeto de la clase derivada o heredera tendrá todos los componentes de la clase base de la cual hereda, más los definidos en ella. Pero esta clase tiene un error ¿Puedes identificarlo?, para ello pasemos al siguiente tema.

---

## 5.2 Herencia y protección

Para que una clase derivada pueda cambiar algún dato que está en la parte privada de la clase base será necesario colocar ese dato en la parte protegida (`protected`) de la clase base. Es importante señalar que a la sección `protected` sólo tienen acceso las funciones miembros de la clase, las funciones de clases derivadas (clases hijas) y las funciones y clases amigas.

Observar que en el ejemplo de círculo inflable las funciones `inflar` y `desinflar` necesitan modificar la componente `radio`. Sin embargo, esta componente es privada. Entonces es necesario colocar a `radio` en la región `protected`.

```cpp
class circulo{
    private:
        int x, y;
        int visible;
    protected:
        float radio;
    public:
        circulo(…
        …
        void Traslada( …
};
```

---

## 5.3 Constructores y la herencia

Los constructores no se heredan, por lo tanto, la clase derivada tiene que ejecutar al constructor de la clase base antes de ejecutar cualquier posible acción propia del nuevo constructor. En nuestro ejemplo de círculo inflable esta observación puede verse en color verde.

```cpp
class circuloinflable: public circulo
{
    public:
        circuloinflable (int InicX, int InicY, float InicRadio): circulo (InicX, InicY , InicRadio)
        { }
        void inflar (int Encuanto);
        void desinflar (int Encuanto);
};
```

De no escribirse explícitamente el llamado al constructor de la clase base, C++ da error salvo que el constructor de la clase base no tenga parámetros o tenga parámetros por omisión de manera que pueda aplicarse este llamado implícitamente.

En resumen, los constructores y destructores de la clase base no se heredan a las clases derivadas. En su lugar los constructores de las clases derivadas deben contener información de los parámetros de los constructores de la clase base. La llamada a un constructor de una clase base se hace del mismo modo que las llamadas a los constructores de los objetos miembros.

---

## 5.4 Especialización mediante herencia

En seguida elaboremos una clase `circulocoloreado` que herede de la clase círculo, y que pinte círculos de color.

```cpp
class circulocoloreado : public circulo
{
    private:
        unsigned int color;
    public:
        circulocoloreado(int ox, int oy, int oRad, unsigned int ocol):
            circulo (oX, oY, oRad){
                color = Iniccolor;
            }
        void Muestra ( );
        void Cambia_color (unsigned int Nuevocolor);
        unsigned int Micolor (void) const {return color;}
};

void circulocoloreado :: Muestra( ){
    unsigned int colortemp = getcolor ( );
    setcolor (color);
    circulo :: Muestra ( );
    setcolor (colortemp);
}

void circulocoloreado :: cambiacolor (unsigned int Nuevo color){
    color=Nuevocolor;
    if (Visible( )){
        Muestra ( );
    }
}
```

Observar la referencia `circulo::Muestra( );` utilizada dentro de la redefinición de `Muestra()`, lo significa que estamos llamando a la función `Muestra` de la clase círculo. Esta es una situación frecuente en la redefinición de funciones. La nueva clase emplea la semántica de la función equivalente en la clase de la cual proviene, pero aprovechando la definición existente en esta, a esto se le llama **especialización mediante herencia**.

Una función `main()`, que utiliza las tres clases: `circulo`, `circuloinflable`, `circulocolor`, se muestra en seguida. Observa y justifica los errores.

```cpp
main ( ){
    circulo c1, c2 (3,8,20); // c1 esta inicializada por omisión
    circuloinflable b1 (8,9,50), b2 (66,70,48.5);
    circulocoloreado a1 (10,20,100, RED);
    c1.Muestra( ); //se invoca la func.Muestra miebro de circulo
    c2.Muestra ( );//se invoca la func.Muestra miebro de circulo
    b2.Muestra ( ); //se invoca la func.Muestra miebro de circulo
    a1.Muestra ( ); //se invoca la func.Muestra miebro de circulocoloreado
    c2.inflar (50); //Error, no hay relación
    b1.inflar (100); //Correcto
    a1.inflar (30); //Error, ciculocoloreado no hereda de circuloinflable
    a1.cambiacolor (GREEN); //correcto
    c1.cambiacolor (RED); //Error, circulo no hereda de circulocoloreado
    b1.Traslada (0,0);//Correcto, porque circuloinflable hereda de circulo
    a1.Traslada(0,0); //Error de lógica, se traslada un cirulo rojo pero
                      //pierde el color en la nueva posición
}
```

---

## 5.5 Funciones Virtuales

La palabra reservada `virtual` permite a una función estar definida en una clase base y en su clase derivada bajo el mismo nombre.

Si una función `f()` está declarada virtual, esta palabra indica al compilador que `f()` será diferente según sea su posición en la clase base o en la clase derivada.

La función deberá ser declarada virtual en la clase base y/o en la clase derivada. En el curso de ejecución, la función adecuada `f()` será llamada según el tipo de objeto al cual está asociada. Ejemplo:

```cpp
#include <iostream.h>
class B
{ public:
    virtual void imprimir () {cout << "dentro de B";}
};
class C1: public B
{
  public:
    virtual void imprimir () {cout <<"dentro C1 ";}
};
class C2: private B
{
  public:
    void imprimir () {cout<<"dentro de C2 ";}
}
```

En el siguiente ejemplo, la clase A hereda sus elementos a la clase B, a su vez, esta clase hereda sus elementos a la clase C, cada una de ellas tienen una función con el mismo nombre, `FB()`, por lo tanto deben de ir precedidas por la palabra reservada `virtual`. Observa que la clase C esta en el último nivel, por lo tanto puede o no llevar `virtual`.

```cpp
class A
{ ...
  public:
    virtual FB() {a=8;...}
};
class B: public A
{ ...
  public:
    virtual FB() {b=6;...}
}
class C: public B
{ ...
  public:
    virtual FB() {c=5};
}
Main()
{   A O1;
    B O2;
    C O3;
    O3.FB(); //se ejecuta FB() de C
    O2.FB (); //se ejecuta FB() de B
    O1.FB(); //se ejecuta FB() de A
}
```

Para hacer evidente la importancia de las funciones virtuales e identificar un error en la clase círculo, retomemos la clase `circulocoloreado` en la que no se ha redefinido la función `Traslada`, ya que es heredada de círculo. Analiza el siguiente código:

```cpp
void main()
{   setcolor (YELLOW); //Se activa el color amarillo
    circulocoloreado C1(100,100,30,BLUE);
    C1.circulo::Muestra(); //Pinta círculo Amarillo.
    C1.Muestra(); //Pinta un círculo azul
    C1.Cambiacolor(RED);
    C1.Muestra(); //Pinta círculo rojo
    C1. Traslada (); //Se pinta un círculo Amarillo en la nueva Posición
}
```

¿Observaste el error?, se traslada un círculo, pero se pinta amarillo y no en rojo que era lo esperado. Esto se debe a que la función `Traslada` es la heredada de círculo y por lo tanto utiliza la función `muestra` definida en círculo. Para solucionar el error, se introduce el concepto de funciones virtuales en la clase círculo.

```cpp
//CLASE CIRCULO
#include <graphics.n>
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>
class circulo
{
    private:
        int x, y;
        float radio;
        int visible;
    public:
        circulo (int InicX, InicY, flota InicRadio)
        {
            x=InicX; y=InicY; radio=InicRadio;
        }
        int X(void) const {return x;}
        int Y(void) const {return y;}
        int Radio (void) const {return radio;}
        int Visible (void) const {return visible;}
        virtual void Muestra (void);
        void Oculta (void);
        void Traslada (int Nuevos, int NuevoY);
};
....
void circulo :: Traslada (int NuevoX, int NuevoY)
{
    if (visible)
    {
        Oculta ( );
        x=Nuevo X;
        y=NuevaY;
        Muestra ( );
    }
    else
    {
        x=Nuevo X;
        y=Nueva Y;
    }
}
....
void main()
{   setcolor (YELLOW); //Se activa el color amarillo
    circulocoloreado C1(100,100,30,BLUE);
    C1.círculo::Muestra(); //Pinta círculo Amarillo.
    C1.Muestra(); //Pinta un círculo azul
    C1.Cambiacolor(RED);
    C1.Muestra(); //Pinta círculo rojo
    C1. Traslada (); //Se pinta un círculo Rojo enla nueva
                     //Posición.
}
```

En este ejemplo, aun cuando la función `Traslada` fue definida en círculo, la función `Muestra` que se ejecuta dentro de `Traslada` es la de `circulocoloreado`, porque `Traslada` fue llamada a través de un objeto de la clase `circulocoloreado`. Para lograr el enlace con la función `Muestra` la invocación es realizada dinámicamente, es decir, en tiempo de ejecución. A esto se le llama **polimorfismo**.

Como este recurso virtual impone una pequeña sobrecarga de tiempo de ejecución, C++ considera a las funciones implícitamente no virtuales.

---

## 5.6 Polimorfismo

Polimorfismo es la capacidad para que diferentes objetos respondan a ordenes similares de modo distinto. Por ejemplo, imaginemos tres objetos de diferentes clases, un perrito, un gatito, un pollito. Los tres ejecutan la función comer, pero cada uno en forma diferente, entonces se dice que la función comer es polimorfica.

En C++ el polimorfismo se realiza por los 2 métodos siguientes: Sobrecarga de operadores y funciones virtuales. En el caso de la sobrecarga de operadores, podemos dar como ejemplo el operador +, que actúa de forma diferente cuando sus operandos son objetos enteros, flotantes, racionales, complejos, etc., es decir diferentes objetos actúan de forma diferente ante el mismo operador. En seguida se muestra el polimorfismo a través de funciones virtuales.

Observar el ejemplo de polimorfismo utilizando funciones virtuales:

```cpp
#include <iostream>
Using namespace std;
class C1
{ public:
    virtual double A (double z)
    { return z * z ;}

    double B (double p)
    { return (A(p) / 2);}  //Polimorfismo
};
class C2: public C1
{
  public:
    virtual double A (double z)
    { return z*z*z;}
};
main ( )
{   C2 OB1;
    C1 OB2;
    cout <<OB1.B(2.0); // imprime 4.0
    cout <<OB2.B(2.0); // imprime 2.0
}
```

El polimorfismo sucede en la función `B()` al invocar a la función `A()`, porque se ejecuta `A()` de C1 o C2 según el objeto que haya invocado a `B()`.

Otro ejemplo es el del círculo inflable y coloreado (visto en 5.2 y 5.6), el hecho de que la misma notación `Muestra( )` que ocurre dentro de la función `Traslada( )` tenga distintas formas o interpretaciones es denominada **POLIMORFISMO**.

A continuación, se muestra una interpretación dinámica de la invocación a una función virtual, que se aplica cuando la función es llamada a través de un puntero o de una referencia al objeto.

Por ejemplo, si tuviéramos

```cpp
main()
{   circulo * ptcirc;
    circuloinflable * ptci =new círculo (100,100,50);
    circulocoloreado *ptcc (200,200,50,RED);
    if (condicion)
        ptcirc = ptci;
    else
        ptcirc = ptcc;
    *ptcirc-> Muestra (); // OJO:Polimorfismo
    ....
}
```

**OJO:** La función `Muestra()` que se invoca dependerá del puntero que haya sido asignado a `ptcirc`.

Similar situación polimórfica ocurre cuando se trabaja con parámetros por referencia. Ejemplo:

```cpp
void F(circulo & x)
{ ...
    x. Muestra ( );
    //El círculo a mostrar depende del parámetro que se le pase
    ...
}
main ( )
{   círculo C1 (100,100,50);
    circulocoloreado C2 (10,10,20,RED);
    ...
    F(C1); //Se le pasa un círculo sin color, entonces F utiliza la función
           //Muestra de la clase círculo.
    F(C2); //Se le pasa un círculo con color entonces F utiliza la función
           //Muestra de la clase círculocoloreado.
}
```

En seguida se abordará el mecanismo de herencia múltiple, es decir, cuando una clase derivada o subclase recibe herencia de dos o más clases bases o superclases.

---

## 5.7 Herencia Múltiple

Herencia múltiple significa que es posible para una clase derivarse de más de una clase base (esto es válido a partir de la versión 2.0 de C++). Por ejemplo, en la siguiente imagen, la clase B hereda de la clase A y de la clase E, por lo tanto, la herencia es múltiple.

```
     A       E
    / \     / \
   X   B ──┘   Y
       └── A
```

*[Figura: A y E como clases base; X hereda de A, B hereda de A y de E, Y hereda de E]*

El código que representa la imagen anterior, dado que la clase B se deriva de la clase A y de la clase E (si se desea que los miembros heredados de A y E sean miembros públicos de B), la derivación de la clase B se describe como:

```cpp
class A
{
   .....
};
class E
{
   ......
};

//Herencia Múltiple
class B: public A, public E
{
      //constructor
      B(…): A(...), E(…) { }
       ....
       ....
};
```

Si B tiene un constructor con parámetros, estos se pueden pasar a cada clase derivada. La creación de un objeto de la clase B hace que los tres constructores de la clase A, clase E y de la clase B, sean ejecutados en ese orden.

Analiza el siguiente ejemplo de herencia múltiple:

```cpp
class Base1{
      proteted:
            int b1;
      public:
            void set (int i)
            {   b1 =i;}
};
class Base2{
     private:
         int b2;
     public:
         void set (int i)
         { b2= i;}
         int leer ( )
         {return b2 ;}
};

class Derivada: public Base1, private Base2
{
      public:
            void imprimir ( )
            {
                  printf ("b1=%d y b2=%d", b1, Leer ( ));
             }
};
```

En el ejemplo, existe herencia múltiple en el caso de la clase Derivada, ya que hereda de las clases Base1 y Base2. Observa que los elementos de Base1 son heredados en forma pública, mientras que los elementos de la clase Base2 se heredan en forma privada.

Es importante señalar que algunos lenguajes Orientados a Objetos no contemplan la herencia múltiple, como es el caso de Java.

---

## 5.8 Herencia Virtual

En ocasiones se provoca herencia repetida por desconocimiento de la jerarquía. Supóngase que se tiene una clase E y una clase derivada A que hereda de E. En seguida se crea una clase B que hereda elementos tanto de A como de E. Por desconocimiento de que A hereda de B escribimos la clase

```cpp
class E
{...
};

class A: public E
{...
};

class B: public A , public E
{...
};
```

*[Figura: triángulo E – A – B; A hereda de E; B hereda de A y de E]*

Entonces en este caso se tendrá una duplicación de componentes de E, ya que la clase B hereda los elementos directamente de E y de manera indirecta a través de A, que a su vez hereda de la clase E. Si se desea evitar ese efecto de repetición habría que poner a la clase A que herede en forma virtual de E.

```cpp
class E
{...
};
class A: virtual public E
{...
};
class B: public A , public E
{...
};
```

*[Figura: el mismo triángulo E – A – B, con A heredando de forma virtual de E]*

La función de la etiqueta virtual hace que lo que herede la clase A de E no lo pase a las clases derivadas que de ella descienden. Sin embargo, esta solución para evitar la repetición es contraria a la filosofía bottom-up de reusabilidad que promueve la programación orientada a objetos y en ocasiones lo más frecuente es que una herencia repetida prefiera la duplicación de recursos. Por ejemplo, en el siguiente caso se observar que la clase `TrabajadorJubilado` hereda de la clase `Trabajador` y `Jubilado`, que a su vez heredan de la clase `Persona`, por lo que habría herencia repetida en los objetos de la clase `TrabajdorJubilado`, sin embargo se deja la herencia repetida, es decir, no se utiliza herencia virtual; ya que se requiere tener la percepción económica que percibe como trabajador en una empresa o institución más la que recibe como jubilado en la otra.

```
                ┌──────────────────┐
                │     Persona      │
                ├──────────────────┤
                │ nombre           │
                │ direccion        │
                │ Sexo             │
                │ Fecha_nacim      │
                │ percepcion_eco   │
                │ ..               │
                └───▲──────────▲───┘
                    │          │
     ┌──────────────┴───┐  ┌───┴──────────────┐
     │    Trabajador    │  │     Jubilado     │
     ├──────────────────┤  ├──────────────────┤
     │ Num-trabajador   │  │ Num-jubilado     │
     │ empresa          │  │ Fecha-jubilac    │
     │ Fecha de ingreso │  │                  │
     └───────▲──────────┘  └───────▲──────────┘
             │                     │
          ┌──┴─────────────────────┴──┐
          │    TrabajadorJubilado     │
          └───────────────────────────┘
```
