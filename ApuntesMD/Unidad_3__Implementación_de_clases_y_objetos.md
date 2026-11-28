**UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO**
**FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN**
División de Matemáticas e Ingeniería
Licenciatura en Matemáticas Aplicadas y Computación

# Programación Orientada a Objetos

**Elaboró: Dra. Georgina Eslava García**
geslava@acatlan.unam.mx

## UNIDAD III

## Implementación de clases y objetos

> **Nota sobre las figuras:** el PDF original contiene diagramas en imagen. En este archivo aparecen como *[Figura: …]* o como diagramas en texto.

---

## 3.1. Implementación de clase

Una clase describe un grupo de objetos con estructura y comportamiento común. Una clase define a uno o más objetos que pertenecen a la clase y que tienen características comunes. Una clase se considera un molde a partir del cual se crean múltiples objetos.

Una clase implementa el mecanismo de abstracción de datos, ya que brinda soporte a los tipos de datos abstractos, permitiendo que los detalles de implementación queden ocultos y que se acceda a ellos mediante el conjunto de operaciones visibles (la interfaz de la clase).

La declaración de una clase en lenguaje C++ tiene el formato general siguiente:

```cpp
class< nombre de la clase>
{ private:
      <definir elementos miembros privados de la clase>
  public:
      <definir elementos miembros públicos de la clase>
  protected:
      <definir elementos miembros protegidos de la clase>
};
```

En C++ para generar una clase se utiliza la palabra reservada **class** seguida del nombre de la clase que el programador desee asignarle. El cuerpo de la clase debe colocarse entre llaves ({ }). No olvidar el punto y coma (;) al final de la llave que cierra a la clase. Dentro de la misma deben existir niveles de acceso que pueden ser públicos (**public**), privados (**private**) o protegidos (**protected**), estos últimos serán tratados en el tema de herencia. Dentro de la clase se definen los atributos (variables) que definen al objeto (denominados **datos miembro**) y los métodos (funciones o procedimientos) que ejecutarán los objetos (denominadas **métodos miembros**). La función miembro que tiene el mismo nombre de la clase se le llama **constructor**, este último se tratará más adelante en esta misma unidad.

Por ejemplo, observa la siguiente clase e identifica los elementos según el color del texto anterior:

```cpp
class Ejemplo{
    private:
        int x;
        int y;

    public:
        Ejemplo (int ox=3, int oy=4){
            x= ox;
            y= oy;
        }
        void imprime( ) {
            cout <<x;
            cout <<y;
        }
}; //fin de la clase
```

Es importante señalar que el cuerpo de las funciones miembros pueden estar fuera de la clase, en ese caso se coloca la prototipo de la función en la clase y fuera de ella se coloca el cuerpo de la función cumpliendo con el siguiente formato:

```cpp
tipo_de_dato_que_devuelve_la_función nombre_de_la_clase :: nombre_de_funciónn (parámetros)
{
    //Colocar el cuerpo de la función
}
```

Observa el siguiente programa en el que se implementa una clase de nombre **MAC**. En el ejemplo, el cuerpo de la función `void imprime( )` fue definida afuera de la clase **MAC**, para enfatizar lo anterior:

```cpp
class MAC{
  private:
    int x;
    int y;
  public:

    MAC(int ox=0, int oy=0){//constructor con valores por omisión
       x= ox; Constructor
       y= oy;
    }

    void suma (int ux, int uy){ //función miembro
        x= x+ ux;
        y= y+ uy;
     }
     void imprime( ); //Prototipo de la función miembro
}; //de la clase

void MAC :: imprime( ){
        cout <<x <<",", <<y;
}
```

Observa otra aplicación del operador "::". Las clases deben ser lo suficientemente cerradas como para que cada objeto pueda ocultar la información que lo caracteriza como individuo, a esto se le llama **encapsulamiento**. En otras palabras, encapsular es encerrar en una clase los datos que conforman al objeto y las funciones o métodos que ejecuta el mismo.

Es un problema interno del objeto cómo llevar a cabo la funcionalidad descrita en la clase. Las clases deben ser lo suficientemente abiertas para la reutilización, adaptación y extensión de las mismas a nuevas funcionalidades, sin correr el riesgo de afectar el funcionamiento de lo que ya es correcto.

Cabe hacer mención que los tres objetivos fundamentales de la Programación Orientada a Objetos son:

- **Robustez:** de las partes que garanticen su integridad y funcionamiento propios.
- **Reusabilidad:** es decir, reutilizar código y diseño ya existente.
- **Extensibilidad:** se refiere a que se pueden derivar nuevas clases a partir de clases ya existentes.

La reusabilidad y extensibilidad se logran con los conceptos de herencia, polimorfismo y genericidad (`templates`).

---

## 3.2. Creación de objetos

Instanciar objetos significa crearlos. A partir de la clase se crean objetos (o instancias), los cuales presentan la funcionalidad establecida por ella. Un cliente en POO es aquella función que manipula la interfaz de los objetos de una clase, en otras palabras, es aquella función en la que se crean o instancian objetos. El siguiente ejemplo, muestra a la función `main` como un cliente da la clase Ejemplo, por el simple hecho de crear tres objetos.

```cpp
void main( )  //El main() es una función cliente de la clase Ejemplo
{   Ejemplo a(2,1), b, c(8); //Invoca de manera implícita al constructor Ejemplo para
                             //crear a cada objeto
    a.imprime( );  //Se imprime en pantalla el 2 y el 1
    c.imprime( );  //Se imprime en pantalla el 8,4
    b.imprime( );  //Se imprime en pantalla el 3,4
    a.Ejemplo( );  //¡¡Error!! No se debe invocar a un constructor
                   //explícitamente
    return 0;
}
```

Una vez creado el objeto, se pueden invocar a través de él a los métodos y atributos definidos en la clase (siempre y cuando se tengan los privilegios para acceder a ellos) a través de la nomenclatura:

**objeto. funcion();**

Es importante hacer hincapié en la existencia del puntero `this`, que si bien es cierto no se ve, existe.

El `this` es un puntero especial que da el **enfoque** al objeto que invoca a algún miembro de la clase. En cuanto un objeto invoca a algún miembro de clase, el puntero `this` apunta a ese objeto, es decir, cuando un objeto invoca un atributo o método miembro (al cual se tiene acceso), se asigna la dirección del objeto al puntero `this`. Cada vez que una función miembro accede a uno de los datos miembros del objeto, está utilizando implícitamente el puntero `this`. En general el puntero `this` apunta al objeto activo o actual.

**Ejemplo**: Con respecto al `main`, en donde se crean los objetos

```cpp
Ejemplo a(2,1), b, c(8);
```

Podemos imaginar su representación en memoria como se muestra en la siguiente imagen:

```
   a          b          c
 (x=2)      (x=3)      (x=8)
 (y=1)      (y=4)      (y=4)
```

Al ejecutar

```cpp
a.imprime( );
```

el puntero `this` apuntará al objeto "a":

```
   a  ◄── this        b          c
 (x=2)              (x=3)      (x=8)
 (y=1)              (y=4)      (y=4)
```

Así es que los datos que se imprimen son 1,2, que corresponden al objeto que apunta **this**. En seguida al ejecutar a

```cpp
c.imprime( );
```

El puntero **this** apuntará al objeto "c".

```
   a          b          c  ◄── this
 (x=2)      (x=3)      (x=8)
 (y=1)      (y=4)      (y=4)
```

Y los valores que se visualizan en pantalla son 8, 4. Finalmente al ejecutar

```cpp
b.imprime( );
```

El puntero this apuntará a "b" y se visualiza en pantalla los valores 3, 4.

```
   a          b  ◄── this    c
 (x=2)      (x=3)          (x=8)
 (y=1)      (y=4)          (y=4)
```

Dentro del código de cada función de una clase el objeto actual es implícito. El identificador `this` que se utiliza dentro de una función será interpretado como un puntero al objeto a través del cual se llamó a dicha función. C++ incluye una forma explícita de nombrar a este objeto mediante el identificador `this`. Observar en el siguiente código el uso explícito de `this->`

```cpp
class Ejemplo{
    private:
        int x;
        int y;
    public:
        Ejemplo (int ox=3, int oy=4){
            this->x= ox;
            this->y= oy;
        }
        void imprime( ) {
           cout << this->x;
           cout << this->y;
        }
}; //fin de la clase
```

En el siguiente ejemplo se implementa la clase rectángulo, y se crea una función main en donde se instancian dos objetos. En algunas funciones de esta clase se hace evidente el `this->`.

```cpp
#include <iostream.h>
class Rectangulo{
   private:
        //definición de datos miembro
        float base;
        float altura;
   public:
        //definición de funciones miembro
        Rectangulo (float b=10, float a=20){
           b=base;
           a=altura;
        }
        void imprime_area( )  {
           cout << this->base* this->altura;
        }
        void ver_base() {
           cout << this->base;
        }
        void ver_altura() {
           cout << this->altura;
        }
};
main(){
       Rectangulo ob1, R1(100,30);
       ob1.imprime_area( ) ;
       R1.imprime_area( );
}
```

En seguida la clase MAC con cliente `main`, en la cual se instancian dos objetos:

```cpp
class MAC{
     private:
          int x;
          int y;

     public:

          MAC(int ox=0, int oy=0) { //constructor con valores por omisión
             x= ox; Constructor
             y= oy;
          }

          void suma (int ux, int uy) {       //función miembro
            x= x+ ux;
            y= y+ uy;
          }
          void imprime( );                   //Prototipo de la función miembro
}; //de la clase

void MAC :: imprime( ){
        cout <<x <<",", <<y;
}

int main(){ /*cliente de la clase caminata*/

       MAC h1, h2(4,5); /*instanciando objetos*/
       h1. suma (3,5);
       h1.MAC( ); //¡¡Error!! Un constructor no se invoca explícitamente
       h1. suma (-5,0);
       h1. suma (3,1);
       h2. suma (-10,5);
       h2. suma (2,-3);
       h1. imprime ( );
       h2. imprime ( );
       h1.x= 0; //¡¡Error!! x es una variable privada, los clientes no
                //tienen acceso a ella

       return 1;
}
```

Analiza la función `main()` y los errores que se muestran.

---

## 3.3. Protección

Para utilizar una clase, es necesario conocer los tipos de usuarios de una clase, en lenguaje C++ se listan:

- Miembros de la clase
- Clases y funciones amigas (friends)
- Las clases derivadas o subclases
- Los usuarios (clientes)

Cada tipo de usuario tiene diferentes privilegios de acceso. Cada nivel de privilegio de acceso está asociado con una palabra clave:

- `private`
- `protected`
- `public`

En seguida se muestra el acceso de cada tipo de usuarios a cada nivel de protección:

- `private`
  - Miembros de la clase
  - Clases y funciones amigas (friends)
- `protected`
  - Miembros de la clase
  - Clases y funciones amigas (friends)
  - Las clases derivadas o subclases
- `public`
  - Miembros de la clase
  - Clases y funciones amigas (friends)
  - Las clases derivadas o subclases
  - Los usuarios (clientes)

### Miembros privados de una clase (private)

- Todos los miembros de una clase (funciones y datos miembros) son privados por omisión. Es necesario el uso explícito de las etiquetas public y protected para indicar otro nivel de acceso diferente al acceso private.
- Tienen acceso a los miembros privados solamente las funciones miembro o las funciones y clases amigas (friend).
- Los miembros privados de una clase componen la implementación de una clase.
- Para que una clase sea útil, debe al menos tener un miembro que no sea privado.

### Miembros protegidos (protected)

- Uno de los mecanismos poderosos de la POO es la herencia, que permite crear una clase derivada de una clase base.
- Las funciones miembros de una clase derivada NO tienen acceso a los miembros privados de su clase base. Si una clase derivada tuviera acceso a los miembros privados de su clase base, entonces quien quiera pudiera tener acceso a los miembros privados, simplemente definiendo una nueva clase derivada.
- Los miembros protegidos de una clase base son accesibles por sus clases derivadas. Ellos se comportan como miembros privados con la posibilidad de ser conocidos por las funciones miembros de las clases derivadas.
- La propiedad de ser protected se extiende indefinidamente hacia abajo en todo el árbol de herencia, o lo que es lo mismo, los miembros protegidos en la clase base son miembros protegidos en la clase derivada, siempre y cuando en las clases deivadas se declaran teniendo clases bases públicas, i.e.

  `class B: public A.`

### Miembros públicos (public)

- Los miembros públicos declarados a continuación de la etiqueta `public` son accesibles por las funciones miembros de la misma clase y por cualquiera otra función del programa que tenga alcance (scope) a un objeto o instancia de la clase.
- Generalmente los datos miembros son privados mientras que las funciones miembros pueden ser públicas y privadas.
- Para referenciar los miembros públicos de una clase, en otra función del programa, se utiliza la notación para referenciar el campo de una estructura, observar en el siguiente ejemplo, las líneas

**objeto.atributo**

**objeto.método()**

```cpp
class publicejem{
    public:
        int variable;
        void función;
}
main()
{
    publicejem objeto;
    int i= objeto.variable;
    objeto.función();
}
```

---

## 3.4. Datos y funciones miembros

Las estructuras o propiedades de la clase se conocen como atributos o datos y el comportamiento como operaciones o funciones. Los atributos o datos y las operaciones o funciones por pertenecer a la clase se les conoce como miembros de la misma.

Los atributos o datos definen la estructura de una clase y de sus correspondientes objetos. El atributo define el valor de un dato para todos los objetos pertenecientes a una clase. Ejemplo, nombre, edad y peso son atributos de la clase Persona. Color, precio y modelo son atributos de la clase Automóvil.

Se debe definir un valor para cada atributo de la clase. Los valores pueden ser iguales o distintos en los diferentes objetos. No se puede dar un valor en un objeto si no existe un atributo correspondiente en la clase. El valor de atributo o dato edad puede ser 24 para "Juan Pérez" y "Teresa López", y 7 para "Rodrigo González".

Dentro de una clase, los nombres de los atributos o datos deben ser únicos.

Las operaciones son funciones o transformaciones que se aplican a todos los objetos de una clase particular. La operación puede ser una acción ejecutada por el objeto o sobre el objeto. Ejemplo, arrojar, atrapar, inflar y patear son operaciones de la clase pelota. Abrir, cerrar, ocultar y dibujar son operaciones para la clase ventana.

Las operaciones pueden tener argumentos o parámetros, cada uno de un tipo, y pueden también devolver resultados, cada uno de un tipo.

Para identificar los atributos y las operaciones de un objeto se recomienda utilizar la notación para diagrama de clases de UML que se muestra a continuación (Nota: los ejemplo solo incluyen algunos de los atributos y métodos de ejemplo, ya que pueden ser más miembros).

```
┌──────────────────────────┐
│    Nombre de la clase    │
├──────────────────────────┤
│    Lista de atributos    │
├──────────────────────────┤
│ Lista de métodos u       │
│ operaciones              │
└──────────────────────────┘
```

Por ejemplo, para la clase Persona se tiene que el diagrama:

```
┌──────────────┐
│   Persona    │
├──────────────┤
│ nombre       │
│ apellidos    │
│ Edad         │
├──────────────┤
│ trabajar( )  │
│ votar( )     │
└──────────────┘
```

para la clase Universidad se tiene:

```
┌──────────────┐
│ Universidad  │
├──────────────┤
│ nombre       │
│ dirección    │
├──────────────┤
│ enseñar( )   │
│ graduar( )   │
└──────────────┘
```

para la clase Rectángulo se tiene:

```
┌─────────────────┐
│   Rectángulo    │
├─────────────────┤
│ ancho           │
│ largo           │
├─────────────────┤
│ dibujar( )      │
│ calcular_Area( )│
│ borrar( )       │
└─────────────────┘
```

Para la clase Ejemplo vista en el subtema 3.2 se tiene:

```
┌─────────────────────────────────┐
│            Ejemplo              │
├─────────────────────────────────┤
│ x                               │
│ y                               │
├─────────────────────────────────┤
│ Ejemplo (int ox=3, int oy=4)( ) │
│ imprime( )                      │
└─────────────────────────────────┘
```

Para la clase MAC vista en el tema 3.2 se tiene:

```
┌────────────────────────────┐
│            MAC             │
├────────────────────────────┤
│ x                          │
│ y                          │
├────────────────────────────┤
│ MAC (int ox=0, int oy=0)   │
│ suma (int ux, int uy)      │
│ void imprime( )            │
└────────────────────────────┘
```

---

## 3.5. Constructores e instanciación

Como los objetos son entidades que existen en el tiempo estos deben ser creados o instanciados. Esta creación se hace a través de constructores.

Un constructor es una función miembro especial de inicialización, que se invoca automáticamente cada vez que se crea una instancia o que se declara un objeto de la clase.

**Características de un Constructor**

- El constructor se utiliza para inicializar variables, sobre todo las que están en la sección privada.
- El constructor en una de las funciones miembro que nunca se invocan directamente, solamente entra en funcionamiento cuando se define el objeto.
- En C++ el constructor es una función que tiene el mismo nombre de la clase. Existen casos en que no es obligatoria la definición de un constructor. El constructor se define si hay la necesidad de un proceso de inicio cuando se crea una instancia.
- Un constructor no retorna valores, por lo tanto, no tiene sentencia `return`.
- Se puede sobrecargar el constructor, por su puesto, que la lista de parámetros de cada uno de ellos tiene que ser diferente en tipo o cantidad.
- Cuando se declara un constructor sin argumentos, a este se le denomina constructor por omisión. Si la clase no declara explícitamente un constructor por omisión el compilador genera uno automáticamente.
- Cuando se define un constructor con argumentos es necesario definir un constructor por omisión en la clase.

En seguida se verá la contraparte del constructor, el destructor.

---

## 3.6. Destructores

El destructor es una función miembro que se llama automáticamente cuando un objeto de una clase sale de ámbito o se destruye de manera explícita. El propósito del destructor es realizar cualquier operación de "limpieza". Sus características son las siguientes:

### Características de un Destructor

- Una función destructora será una función con el mismo nombre de la clase y precedida de la tilde.
- Una función destructora es invocada implícitamente para cada variable u objeto de la clase cuando se abandona el bloque donde fue declarado.
- El destructor también se aplica cuando se libera un objeto apuntado a través de un puntero.
- La función destructora no puede ser parametrizada, i. e., no tiene parámetros.
- El destructor no puede retornar ningún valor, por lo tanto no puede contener la palabra reservada **return**.
- No pueden ser declarados **const**, ni **static**.
- Los destructores pueden ser declarados virtual.
- El destructor no puede sobrecargarse ya que sólo puede existir uno en la clase.
- Puede existir o no el destructor. Si no existe el compilador crea uno automáticamente, pero si existe entonces se ejecuta el definido por el usuario. **Se vuelve obligatoria la existencia del destructor en los casos en que se reserva memoria del montículo con new o con malloc.** Observar en el siguiente programa ejemplo hipotético, que se toma memoria con new en el constructor, por lo tanto es obligatoria la existencia del destructor `~ejemplox( )`, en donde se libera la memoria apuntada por **ptr**.

```cpp
class Ejemplox
{
      private:
              int * ptr;

     public:
               Ejemplox( ){
                      ptr= new int;
               }

              ~Ejemplox( ) {
                       delete (prt);
              }

}; //de la clase
```

---

## Fuentes de consulta

**Básicas:**

1. Baker, R. (2020). Object Oriented Programming in C++: C++ Object Oriented Programming & Features of OOP's. USA: Independently Published.
2. Bronson, Gary J.(2010). C++ para Ingeniería y Ciencias. México: Internacional Thomson editores.
3. Ceballos, Fco. Javier (2007). *Programación Orientada a Objetos Con C++* (4 Ed). España: RA-MA.
4. Deitel, P. y Deitel, H. (2004). *Cómo programar en C/C++ y Java* (4ª Ed). México: Pearson. (Consultado el 8 de agosto de 2022 en el siguiente URL https://www.waltercarnero.com/isft177/programacion1/Libros/deitel.pdf)
5. Hillar, Gastón C. (2015). *Learning Object-oriented Programming*. Argentina: Packt
6. Joyanes Aguilar, Luis, Zahonero Martínez, Ignacio. (2010). *Programación en C, C++, Java, UML*. México: McGraw Hill.
7. Joyanes Aguilar, Luis. (2006). *Programación en C++. Algoritmos, Estructuras de Datos y Objetos* (2 Ed). México: McGraw Hill.
8. Moreno Perez, Juan C. (2016). *Programación Orientada A Objetos. México: Ra-Ma*
9. Seed, G. M. (2012). *An Introduction to Object-Oriented Programming in C++: with Applications in Computer Graphics* (English Edition), 2a Ed. EE.UU.: Springer.

**Complementaria:**

10. Guardati, Silvia. (2007). *Estructura de Datos Orientada a Objetos*. México: Pearson.
11. Smith, Jo Ann. (2001). *Programación Orientada a Objetos con C++*. México: Thomsom Learning.
12. Weitzenfeld, Alfredo (2004). Ingeniería de Software Orientada a Objetos con UML, *Java e Internet*. México: Thomson.
