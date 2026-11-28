**Elaboró: M. en C. Georgina Eslava García**

# Tema 6. Tópicos Abstractos

---

## 6.1 Clases abstractas

Una clase abstracta es una clase de la cual no se pueden crear instancias (objetos). Una clase abstracta sirve como clase base para la creación de nuevas derivadas (mediante la herencia). En C++ una clase abstracta es una clase que tiene almenos una función "virtual pura". Una función virtual pura es una función de la cual sólo se especifica su encadenamiento, pero no se define su cuerpo. Por ejemplo:

```cpp
virtual void Muestra( )=0;
```

Una clase derivada de una clase abstracta debe definir el cuerpo de las funciones puras no definidas en la clase base o volver a especificar como puras aquellas que no defina.

**Ejemplo:**

Se creará una clase abstracta figura, que expresará lo común a cualquier figura, i. e., un par de coordenadas x, y que la ubicará en la pantalla, información sobre si la figura esta visisble o no, dos funciones, una `muestra ()` y otra `oculta()`, que mostrarán y ocultarán las figuras, y otra función `traslada` para moverla de posición. La función `muestra ()` y `oculta()` serán virtuales puras porque no podemos definirlas hasta que no estemos en la clase de una figura en particular.

En seguida se crearán tres clases derivadas de figura: subclase `circulo`, `rectangulo` y `punto`.

```cpp
/*Clase abstracta */
class figura
{ private:
      int x, y;
  protected:
      int visible;
  public:
      /*funciones virtuales puras*/
      virtual void muestra ()= 0;
      virtual void oculta ()= 0;
      int Darx () {return x; }
      int Dary () {return y; }
      int Darvis () {return visible;
}
void traslada (int ox, int oy){
      if (visible)
           oculta ()
      x=ox;
      y=oy;
      muestra ();
}
/*constructor de la clase abstracta*/
figura (int ox=5, int oy=8)
      { x=ox;
        y=oy;
        visible=0;
      }
};

class rectangulo: public figura
{ private:
      int base, altura;
  public:
      rectangulo (int b=5, int a=8, int p, int q): figura (p, q)
      { base = b;
        altura=a;
      }
      virtual void muestra ()
      { visible=1
        rectangle (Darx (), Dary (), Darx () + base, Dary ()-altura)
      }
      virtual void oculta ()
      { if (visible)
        { visible = 0;
          unsigned int colortemp = getcolor ();
          setcolor (getbkcolor () );
          rectangle (Darx(), Dary(), Darx() + base, Dary() - altura)
          setcolor (colortemp);
        }
      }
};

class punto : public figura
{ public:
      punto (int p=0, int q=0): figura(p,q)
      { }
      virtual void muestra ()
      { visible=1;
        putpixel (Darx(), Dary(), getcolor());
      }
      virtual void oculta ()
      { if (visible)
        { visible=0;
          putpixel ( Darx(), Dary(), getbkcolor());
        }
      }
};

class circulo : public figura
{ protected:
      float radio;
  public:
      circulo (float r=100, int p, int q ):figura (p,q)
      { radio=r;}
      virtual void muestra ()
      {
         visible =1;
         circle (x,y, radio);
      }
      virtual void oculta ()
      {
         if (visible)
         {
            visible=0;
            unsigned int Colortem;
            Colortem=getcolor ( );
            setcolor (getcolor ( ));
            circle (x,y,radio);
            setcolor (Colortemp);
         }
      }
      float Darradio () {return radio;}
};
```

---

## 6.2 Genericidad

En la programación encontraremos clases que son muy semejantes, es decir clases que ofrecen una misma funcionalidad independientemente del tipo diferente.

### 6.2.1 Clases Contenedoras

Tenemos el ejemplo de PILA; en este caso las componentes pueden ser de tipo entero, o de tipo flotante o de tipo carácter etc. Por Ejemplo:

```cpp
class PILA
{
  private:
     float *ptrtope;
     float *ptrfondo;
     int longitud;
  public:
     PILA(int largo=100)
     { ptrfondo=ptrtop=new float [longitud = largo];}
     void PUSH (float x)
     { if ((ptrtope - ptrfondo) < longitud)
         *ptrtope=x;
       ptrtope++;
     }
     void POP()
     { if (ptrtope>ptrfondo)
       { ptrtope--;
         cout<<*ptrtope;
       }
     }
     int Max_long(){return longitud;}
     int total ( ) const { return (ptrtope-ptrfondo);}
     int vacio ( ) const { return (ptrtope == ptrfondo;}
     int llena (void) const
     { return ((ptrtope-ptrfondo)== longitud);}
     ~ PILA()
     { delete ptrfondo;}
};
```

Observa en el código anterior, que si deseáramos hacer una PILA de enteros tendríamos el mismo código, pero cambiando la palabra `float` (en color rojo) por `int`, análoga situación sucedería si quisiéramos definir una PILA de círculos, de racionales, de complejos, etc. Observa que tendríamos 5 clases o más con idéntico código, pero con cambios mínimos para adaptarla a cada tipo de objeto. Lo anterior no es lo óptimo, sería mejor crear una sola clase en la que se le pasara como parámetro el tipo de dato.

Este fenómeno es conocido como **clases contenedoras**, es decir clases que contienen objetos de otros tipos. Como ejemplo de clases contenedoras mencionaremos las pilas, colas, listas, conjuntos, diccionarios, arreglos etc. El tipo de objeto contenido es intrascendente para el que define a la clase, pero importante para el que la utiliza. Es deseable poder definir clases donde el tipo de los objetos contenidos puedan ser un argumento de la clase contenedora.

Es entonces el usuario de la clase es quien deberá especificar el tipo de argumento de la clase, sin tener que ver con la definición interna de la misma.

Esta forma de reutilización de código parametrizando de clases es conocida como **GENERICIDAD**.

### 6.2.2. Templates y clases genéricas

C++ introduce el concepto de templete para expresar la genericidad y definir clases abstractas. En seguida se muestra un ejemplo de una clase genérica:

```cpp
#include <iostream>
using namespace std;
template<class tipo>
class EjemploGenerico
{
private:
tipo dato;
public:
EjemploGenerico(tipo odato=100)
{
dato=odato;
}
void Imprime()
{
cout<<"\nEl valor del objeto es: "<<dato;
}
tipo getdato()
{
return dato;
}
};

main()
{
EjemploGenerico<int> obj1(500);
obj1.Imprime();
cout<<"\n Variable privada dato es "<<obj1.getdato();

EjemploGenerico<float> obj2(3.1416);
obj2.Imprime();
cout<<"\nDato "<<obj2.getdato();

EjemploGenerico<char> obj3('W');
obj3.Imprime();
cout<<"\nDato "<<obj3.getdato();
cin.get();
}
```

Otro ejemplo de clase genérica es la clase PILA.

```cpp
template < class T> class PILA
{
  private:
     T *ptrtope;
     T *ptrfondo;
     int longitud;
  public:
     PILA(int largo=100)
     { ptrfondo=ptrtop=new T [longitud = largo];}
     void PUSH (T x)
     { if ((ptrtope - ptrfondo) < longitud)
         *ptrtope=x;
       ptrtope++;
     }
     void POP()
     { if (ptrtope>ptrfondo)
       { ptrtope--;
         cout<<*ptrtope;
       }
     }
     int Max_long(){return longitud;}
     int total ( ) const { return (ptrtope-ptrfondo);}
     int vacio ( ) const { return (ptrtope == ptrfondo;}
     int llena (void) const
     { return ((ptrtope-ptrfondo)== longitud);}
     ~ PILA()
     { delete ptrfondo;}
};
```

Si el cuerpo de una función miembro de una clase genética no es definido dentro de la clase entonces su definición fuera de la clase debe estar precedida por la construcción

```cpp
template < class Parametro_Genérico> tipodedatoquedevuelve nombre_de_la_clase :: función (parámetros)
```

Veámoslo aplicado en:

```cpp
template < class T> void PILA :: PUSH (T x)
```

Veamos la siguiente clase ejemplo:

```cpp
template < class T> class PILA
{
  private:
     T *ptrtope;
     T *ptrfondo;
     int longitud;
  public:
     PILA(int largo=100)
     { ptrfondo=ptrtop=new T [longitud = largo];}
     void PUSH (T );
     void POP();

     int Max_long(){return longitud;}
     int total ( ) const { return (ptrtope-ptrfondo);}
     int vacio ( ) const { return (ptrtope == ptrfondo;}
     int llena (void) const;
     ~ PILA();
};

template <class T> int PILA :: llena (void) const
   { return ((ptrtope-ptrfondo)== longitud);}

template < class T> PILA ::~ PILA()
   { delete ptrfondo;}

template < class T> void PILA :: POP()
   { if (ptrtope>ptrfondo)
     { ptrtope--;
       cout<<*ptrtope;
     }
   }

template < class T> void PILA :: PUSH (T x)
   { if ((ptrtope - ptrfondo) < longitud)
        *ptrtope=x;
     ptrtope++;
   }
```

A través de los templetes podemos definir metaclases que permitan generar clases en tiempo de compilación de las que luego podrán ser generados en tiempo de ejecución.

### 6.2.3. Parámetros genéricos de tipo

La construcción `template <class T>` especifica que a continuación sigue una definición genérica. El argumento de tipo en este `class T` será utilizado en la definición que sigue a `template`. Esta clase genérica no puede ser utilizada directamente para crear objetos si no para crear clases asociando un tipo de dato al parámetro formal genérico. Para utilizar la clase genérica `template <class T> PILA` crearemos una pila de enteros, otra de flotantes y por último una pila de círculos. Esto se logra de la siguiente forma:

```cpp
Circulo B1;
main () {
/*Se crea un PILA S de enteros de 100 datos, como
máximo y una PILA S1 de 15 datos como máximo*/
PILA < int> S, S1(15);
/*En seguida se crea un PILA p1 de 56 flotantes*/
PILA<float> p1(56);
/*En segiuda se crea un PILA C1 de 10 objetos tipo
círculo*/
PILA<CIRCULO>C1(10);
S.PUSH (80);
C1.PUSH(B1);
p1.PUSH(3.14);
S1.PUSH(100);
//incluir el código deseado
}
```

Los siguientes ejemplos son construcciones validas de C++.

Ejemplo de paso de objetos de tipo clase genérica, como parámetros a funciones:

```cpp
void FUNC (PILA<flota> &x)
{
   /*cuerpo de la función*/
...}
```

La función `FUNC` utiliza un parámetro de tipo pila de flotantes.

También los templates pueden heredar sus elementos a otras clases. Por ejemplo:

```cpp
/*Se define una nueva clase que hereda en forma pública los
elementos de la clase PILA <int>*/
class nuevapila : PILA <int>{
-
   /*Definición de elementos miembros de la clase*/
-
};
```

Un parámetro formal genérico puede ser utilizado a su vez como argumento (parámetro real) de alguna otra clase genérica usada internamente dentro de la clase. Por ejemplo:

```cpp
template < class H> class A
{  PILA <H> OB1;
-
-
-
};
```

Observa que en la definición de la clase genérica A, el parámetro formal genérico H, ha sido a su vez utilizado como parámetro formal genérico para la clase PILA. Por lo tanto si

```cpp
A<int> x;
```

Para el objeto x la componente interna OB1 es de tipo PILA de int.

Una clase genérica puede tener más de un parámetro formal genérico. Por ejemplo, la clase genérica B, que a continuación se muestra, tiene 2 parámetros genéricos T1 y T2. El parámetro T1 es utilizado internamente como parámetro real genérico para la clase A que a su vez lo utilizará internamente como parámetro real para la clase PILA.

```cpp
Templete < class T1,class T2> class B{
    A<T1> x;
    T2 y;
    .....
};

main(){
    B <int, flota> ob1;
-
-
-
}
```

### 6.2.4 Otros parámetros en templates

Aunque es la situación más usual el argumento de un template no necesariamente debe ser el nombre de un tipo de dato. Además de un tipo de dato, el argumento de un template puede ser una cadena de caracteres, un nombre de función o una expresión constante, por ejemplo:

```cpp
template <class T, int long_defecto> class PILA{
    private:
        T *ptrfondo;
        T *ptrfondo;
        int longitud;
    public:
PILA (int long1 = long_defecto){
        ptrfondo=ptrtope=new [longitud=long=1];
}
….
};

/*De esta forma pueden definirse PILAS de la siguiente
manera*/
main (){
    PILA <int, 100> s; // PILA S para 100 enteros
    const int Max=100;
    PILA<float,Max*2> r(50);
}
```

---

## 6.3 Templates y funciones genéricas

C++ permite también templates a funciones globales es decir funciones que no son miembro de ninguna clase. Un template de funciones describe una familia de funciones de la misma manera que un temple de clase describe a una familia de clases.

```cpp
Template <class P> void intercambio(P &x, P &y)
{   P m;
    m=x;
    x=y;
}
main{
    int a=8, b=9;
    <int> intercambio(a,b);

    float v=6.5, s=4.3;
    <float> intercambio(r, s);
}
```

En ocasiones, es muy útil definir clases genéricas que apliquen internamente a alguna componente de tipo del parámetro genérico a una operación más específica que las anteriores. Es decir, que utilicen una operación no aplicable a cualquier tipo que pueda asociarse al parámetro genérico. Esto es conocido, como **Genericidad restringida**.

---

## 6.4 Genericidad restringida

Observar en el siguiente ejemplo como pueden pasar junto con los parámetros genéricos datos de un tipo específicos, en el siguiente ejemplo, son enteros.

```cpp
#include<stdlib.h>
#include<stdio.h>
#include<iostream>
using namespace std;
template<class T, int ren, int col > class matrix
{
    private:
        T **mat;

    public:
        matrix();
        void LeeMatrix();
        void imprimeMatrix();

};

template <class T> matrix<T>::matrix()
{
    mat=(int **)malloc(col*sizeof(int));
    for(int i=0; i<col; i++)
        *(mat+i)=(int *)malloc(fil*sizeof(int));
}

template <class T> void matrix<T>::LeeMatrix()
{
    for(int i=0;i<ren;i++)
        for(int j=0;j<col;j++)
        {
            cout<<"\nIngresa el dato ["<<i<<"]["<<j<<"]= ";

        }
}

template <class T> void matrix<T>::imprimeMatrix()
{
    for(int i=0;i<ren;i++)
    {
        for(int j=0;j<col;j++)
        {
            cout<<" "<<Mat[i][j];
        }
        cout<<endl;
    }
    cout<<endl;
    system("pause");
}

main()
{
    system("Color 4F");
    matrix<int, 3, 3> A;
    A.LeeMatrix();
    A.imprimeMatrix();
    matrix<char, 3, 3> B;
    B.LeeMatrix();
    B.imprimeMatrix();

    getch(;
}
```

---

## 6.5 Constantes y Objetos Compartidos

### Modificador const

Este modificador permite asociar u nombre simbólico a una valor de tipo simple por ejemplo:

```cpp
const int TRUE=1
const int FALSE=0
```

Estas variables se interpretan como variables de solo lectura; por lo tanto cualquier intento de modificar en otro lugar a estas variables debe resultar en un error.

### Valores Agregados

La especificación `const` puede cambiar con la creación de arreglos constantes.

```cpp
const struct complejo
{
    float x;
    float y;
}
```

Sin embargo una buena práctica de Programación Orientada a Objetos no justifica el uso de estructuras o clases funciones miembro y sin constructores.

### Objetos Constantes

La especificación `const` puede ser aplicada para definir objetos constantes, por ejemplo:

```cpp
const Date fin_desiglo (31,12,2000);
const Date fecha_nacimiento (4,16,1980);
const Complejo i(0,1);
```

Por lo que el `const` impide hacer:

```cpp
I= Complejo (1,2);
Fecha_nacimiento= otrafecha;
```

Sin embargo si se puede hacer lo siguiente:

```cpp
I.RE=1;
I.IMG=2;
Fecha nacimiento. day =25;
```

Para evitarlo se definen privadas las componentes y se le permite a la función miembro acceder a esas componentes. Pero pueden existir funciones miembro que transformen los objetos.

```cpp
i.suma(a); /* al obj. I se le suma el valor de a suponiendo
              que existe la función suma.*/
i.real+a;
i.img+a;
fecha.nacimiento.diasiguiente();// Cambia la fecha por la
                                //fecha del siguiente día.
```

Para impedir lo anterior se debe tratar de que a un objeto, especificado como `const`, no se le pueda aplicar algunas funciones miembro sobre todo aquellas que cambien lo objetos de un objeto constante.

Lo anterior se logra utilizando `const` a funciones, las cuales serán funciones de acceso que no puedan trasformar al objeto. Una función `const` no puede modificar las componentes del objeto.

A un objeto especificado `const` solo se le deberán aplicar funciones `const`, C++ advertirá si se le aplican funciones no `const`.

```cpp
Class X
{
    private:
        int x;
        int y;
    public:
        imprime () const{
            cout<<x;
            cout<<y;
        }
        void cambia() {
            x=x+1;
            y=y+1;
        }
};

main()
{
    X OBJ1;
    const X OBJ2;
    OBJ1.imprime();
    OBJ1.cambia();
    OBJ2.imprime();
    /* La siguiente instrucción presenta Error. El
       OBJ2 es constante, no puede ejecutar la
       funcion cambia() porque no tiene const*/
    OBJ2.cambia();
    getch();
}
```

### Componentes Constantes

Una componente de un objeto puede especificarse `const`. En este caso la componente debe ser inicializada en el constructor del objeto.

```cpp
Class NOMEIMPORTA
{
    private:
        const P1;
        flota y;
   public:
        const yy;
        NOMEIMPORTA (flota oy=5)
        {
            p1=3.1416;
            y=oy;
            yy=10;
        }
};
```

Ninguna función miembro, función amiga, o cliente de la clase puede alterar el contenido de los componentes constantes.

### Objetos compartidos

La declaración de un componente de un objeto puede ser precedida da la especificación estática. Esto significa que la componente será compartida por todas las instancias de la clase.

Ejemplo: Contabilizar el número de instancias de una clase.

```cpp
class ABURRIDA
{
    private:
        static int contador ;
    public:
        ABURRIDO(){ contador++;}
        ~ABURRIDO(){contador--;}
        static void cuantos(){cout<<contador;}
};

int ABURRIDO :: contador =0;

void F(){
    ABURRIDO 03;
}

main(){
    ABURRIDO obj1, obj2;
    F();
    ABURRIDO obj4, obj5;
    cout<< ABURRIDO::cuantos(); //imprime 4
    getch();
}
```

Es necesario que la variable `static contador` sea inicializada con 0. Esta inicialización se lleva a cabo por el compilador antes de inicializar la ejecución del programa. La inicialización de una variable estática deberá hacerse fuera de la clase.

```cpp
int ABURRIDO :: contador=0;
```

Para prevenir de que un mal cliente puede hacer `obj4.contador=100;` Este puede definirse en `private` y crear funciones `static` para tener acceso a la información.

### Funciones static

Una función `static` solo puede hacer referencia a componentes `static`. Ella debe llamarse a través de la clase.

```cpp
cout<< ABURRIDO::cuantos(); //imprime 4
```

### Definición de constantes de clase usando const y static

La combinación de las especificaciones `const` y `static` nos permite lograr el efecto de tener constantes de clase.

```cpp
class Efemerides
{
    private:
        static DATE fecha_hoy();
        static const DATE el_descubrimiento;
        static const DATE hoy;
        static const DATE independencia;
};

const DATE Efemerides:: el_descubrimiento (12,10,1492);
const DATE Efemerides:: hoy(fecha_hoy());
const DATE Efemerides:: independencia (16,09,1810);
```

En este caso no hay que preocuparse de que cada objeto de la clase Efemerides cargué con la memoria de las const, descubrimiento, hoy independencia, ya que estas fueron especificadas `static`. Es decir son compartidas por todos los objetos.
