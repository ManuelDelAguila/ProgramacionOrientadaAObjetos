**Elaboró M. en C. Georgina Eslava García**

# UNIDAD IV

## Sobrecarga de Operadores y Funciones, copia y referencia de objetos

El término sobrecarga en C++, significa que una función u operador se puede definir de diferentes formas, en este capítulo aprenderemos a sobrecargar, definir y utilizar funciones y operadores sobrecargados.

---

## 4.1 Sobrecarga de Funciones

La sobrecarga de funciones se refiere a tener varias funciones con el mismo nombre, en donde la diferencia la marcan los parámetros ya sea en número, en tipo o en ambos. Por ejemplo, supóngase que se tienen tres definiciones de una función suma, como la siguiente (no definiremos el cuerpo de cada función porque es irrelevante para nuestro ejemplo):

```cpp
int suma (int a, int b);
String suma ( String a , String b);
float suma (float a);
```

Observar que las tres tienen el mismo nombre, pero tienen diferentes tipos de argumento, la primera es para sumar enteros, la segunda suma tipos de datos String (i. e. concatena cadenas) definidos por el usuario y la tercera suma flotantes. Por lo tanto, si existiera una función `main()` como la siguiente

```cpp
main( )
{
    float resul1;
    int resul2;
    String resul3, w("Hola"), x("Mundo");
    resul1= suma(8.3);
    resul2= suma(5, 9);
    resul3=suma(w, x);
    cout<< resul1<<resul2<<resul3;
}
```

El compilador determina qué función debe utilizar, según lo establezcan los argumentos de la función invocada.

---

## 4.2. Redefinición de Operadores

Con la redefinición de operadores, se pueden utilizar los mismos símbolos de suma(+), de resta(-), de multiplicación(\*), de división(/), de asignación (=), de comparación (==), y otros operadores, con la misma sintaxis de los operadores predefinidos en C, pero con la semántica conforme a las nuevas clases que se definan.

La sintaxis para sobrecargar un operador es

```cpp
tipo_de_dato_que_devuelve operator operador (parámetros)
{
    Cuerpo de función
}
```

La palabra `operator` es palabra reservada del lenguaje C++, y se utiliza para redefinir la acción de cualquier operador. En el siguiente ejemplo, se realiza la redefinición del operador + para sumar datos de tipo String.

```cpp
String operator + (const String &otro)
{
    int long=longitud+otro.longitud;
    char *obuf;
    obuf =new char [long+1];
    cat (obuf, buf);
    cat (obuf, otro.buf);
    return String(obuf);
}
```

Con esta función, se habilita a la máquina a sumar cadenas utilizando el operador +. Ésta función es miembro de la clase String implementada más adelante en este mismo tema.

Todos los operadores que se pueden sobrecargar cumplen con las siguientes propiedades:

- Sobrecargados, no cambiarán su número de operandos, es decir, si un operador es monario (que sólo tiene un operando, ejemplo a ++, ++ a) siempre será monario, o si es binario (que tiene dos operandos, ejemplo a+b) siempre será binario.
- Sobrecargados no cambiarán su prioridad.
- Sobrecargados los operadores ++ y -- no podrán diferenciar la situación de postfijo o prefijo.
- No se pueden inventar operadores que no existan en C++.

Los operadores que se pueden sobrecargar son:

```
+    -    *    /    %    ^
&    |    ~    ¡    <    >
+=   -=   *=   /=   %=
^=   &=   /=   <<   >>
<<=  >>=  ==   !=
<=   >=   &&
||   ++   --   '    *
(  )   [  ]   new
delete
```

El operador `new` se utiliza para obtener memoria del montículo. En el siguiente ejemplo el puntero `ptr` apunta al inicio de la memoria reservada con `new`, cuya sintaxis se ejemplifica en el siguiente código:

```cpp
//Definición del puntero ptr cumpliendo con la sintaxis:
//tipo de dato * nombre_del_puntero;
char *ptr;
/*En la siguiente línea se toma memoria del montículo para una
cadena de caracteres de tamaño longitud (esta es una variable
previamente definida e inicializada con algún valor entero) y es
apuntada por el puntero ptr*/
ptr=new char [longitud];
/* En la siguiente línea, se libera memoria apartada con new*/
delete ptr;
```

El operador `delete` libera memoria reservada con `new`, con el objetivo de dejarla disponible para otro propósito (Nota: en C, al igual que en C++, se puede manipular la memoria en forma dinámica. Una de ellas es utilizar `new` para tomar memoria del montículo y `delete` para liberarla; otra forma es con `malloc` para tomar memoria y `free` para liberarla).

No se pueden sobrecargar los siguientes operadores:

```
·    ,    ·*    ,    ::    ,    ?    ,    !
```

En seguida se desarrollará un ejemplo para ilustrar redefinición y sobrecarga de operadores, el cual consistirá en crear una clase que llamaremos **Racional**. Esta clase tendrá la característica de manejar objetos de la forma

`numerador / denominador`

por ejemplo 3/4, 6/15, etc. La computadora no podría realizar una operación de 2/5+7/5 y dar como resultado 9/5. La puede resolver pero darnos el resultado en punto decimal, que tal vez no es lo deseado en nuestro caso.

Por lo tanto la implementación de la clase estará sujeta a redefinir y sobrecargar los operadores de

`+, -, *, /, +=, -=, *=, /=, =, ==, <, >,`

y todos los operadores que se pudieran recordar para poder realizar operaciones con los números en forma de quebrados.

Se comenzará por analizar cómo podemos habilitar a la máquina a sumar, restar, multiplicar y dividir quebrados. Antes recordemos cómo se realizan las operaciones aritméticas de quebrados, como son:

- **Suma:** (num / den) + (r.num / r.den), en donde num y r.num son el numerador de dos números en forma de fracción diferentes, mientras que den y r.den son el denominador de esos números. Por lo tanto, la suma queda

  (num / den) + (r.num / r.den) = (num \* r.den + den \* r.num) / (den \* r.den).

- **Resta:** (num / den) - (r.num / r.den), en donde num y r.num son el numerador de dos números en forma de fracción diferentes, mientras que den y r.den son el denominador de esos números. Por lo tanto, la resta queda

  (num / den) - (r.num / r.den) =(num \* r.den - den \* r.num) / (den \* r.den).

- **Multiplicación:** (num / den) \* (r.num / r.den), en donde num y r.num son el numerador de dos números en forma de fracción diferentes, mientras que den y r.den son el denominador de esos números. Por lo tanto, el producto queda

  (num / den) \* (r.num / r.den) =(num \* r.num) / (den \* r.den)

- **División:** (num / den) / (r.num / r.den), en donde num y r.num son el numerador de dos números en forma de fracción diferentes, mientras que den y r.den son el denominador de esos números. Por lo tanto, el cociente queda

  (num / den) / (r.num / r.den) =(num \* r.rden) / (den \* r.num)

También se deben sobrecargar los operadores una vez ya redefinidos, porque no es lo mismo

- Sumar dos números racionales: (5 / 3) + (4 / 7)
- Racional mas un entero: (4 / 7) + 15
- Un entero mas un racional: 15+(4 / 7)

En base a estas definiciones y consideraciones, la clase Racional queda como sigue (En este ejemplo sólo se redefinirá algunos de los operadores, queda a modo de ejercicio redefinir y sobrecargar todos los operadores faltantes y necesarios para operar fracciones):

```cpp
# include <iostream.h>
class Racional
{
    private:
        int num, den;   //Numerador y denominador del objeto Racional
        void simplifica(void);  //Función para simplificar fracciones
        int abs(int n);  //Función que obtiene el valor absoluto de un número
    public:
        Racional (int n=0, int d=1) { num=n; den=d; }
        Racional operator = (Racional &r);
        Racional operator = (int n);
        Racional operator += (Racional &r);
        Racional operator += (int n);
        Racional operator + (Racional &r);
        Racional operator + (int n);
        friend Racional operator + (int n, Racional &r);
        int operator == (Racional &r);
        int operator == (int n);
        friend int operator == (int n, Racional &r);
        void print (void);
        Racional operator * (Racional &r);
        Racional operator * (int n);
        friend Racional operator * (n, Racional &r);
        Racional operator *= (int n);
        Racional operator *= (Racional &r);
        Racional operator / (Racional &r);
        Racional operator / (int n);
        friend Racional operator / (int n, Racional & r);
        Racional operator / =( int n );
        Racional operator / = (Racional &r);
        Racional operator ^ (int n );
        Racional operator ^ = (int n );
}; // fin de la clase Racional

int Racional : : abs (int n)
{
    if (n<0) return -n;
    else return n;
}

void Racional : : simplifica (void)
{
    if (den<0)
    {
        num=-num;
        den = -den;
    }
    for (int i= abs (num)<den ? abs (num) :den ; (i>=2) && (den>1); i--)
    {
        if ((num%i) ==0 && (den%i)==0)
        {
            num/=i;
            den/=i;
        }
    }
}

Racional Racional : : operator = (const Racional &r)
{
    num=r.num;
    den=r.den;
    return (*this);
}

Racional Racional : : operator = (int n)
{
    num=n;
    den=1;
    return (*this );
}

Racional Racional : : operator + (Racional &r)
{
    return Racional (num*r.den+r.num*den, den*r.den)
}

Racional Racional : :operator + (int n)
{
    return Racional (num+den*n,den);
}

Racional Racional : : operator += (Racional &r)
{
    num=num*r.den+den*r.num;
    den=den*r.den;
    return (*this);
}

Racional Racional : : operator += (int n)
{
    num=num+den*n;
    den=den;
    return (*this);
}

Racional operator + (int n, Racional &r)
{
    return Racional (n*r.den +r.num, r.den);
}

int Racional : : operator ==(Racional &r)
{
    simplifica();
    r.simplifica();
    return (num==r.num && den==r.den);
}

int Racional : : operator == (int n)
{
    simplifica();
    return (num==n && den==1);
}

int operator == (int n, Racional &r)
{
    r.simplifica();
    return (n==r.num && r.den==1);
}

void Racional : : print (void)
{
    simplifica();
    if (den==1) printf ("%d", num);
    else printf ("%d / %d",num, den);
}

Racional Racional : : operator * (Racional &r)
{
    return Racional (num * r.num, den*r.den);
}

Racional Racional : : operator * (int n)
{
    return Racional (num * n, den );
}

Racional operator * (n, Racional &r)
{
    return Racional (num * n, den);
}

Racional Racional : : operator *= (int n)
{
    num=num*n;
    den=den;
    return (*this);
}

Racional Racional : : operator *= (Racional &r)
{
    num=num*r.num;
    den=den*r.den;
    return (*this);
}

Racional Racional : : operator / (Racional &r)
{
    return Racional (num * r.den , den*r.num);
}

Racional Racional : : operator / (int n)
{
    return Racional (num, den *n);
}

Racional operator / (int n, Racional & r)
{
    return Racional (n * r.den, num);
}

Racional Racional : : operator / =( int n )
{
    num=num;
    den=den*n;
    return (*this);
}

Racional Racional : : operator / = (Racional &r)
{
    num=num*r.den;
    den=den*r.num;
    return (*this );
}

Racional Racional : : operator ^ = (int n )
{   int i;
    for(i=1, i<=n, i++)
    {
        num=num*num;
        den=den*den;
    }
    return (* this);
}

Racional Racional : : operator ^ (int n)
{
    Racional aux;
    aux.num=1;
    aux.den=1;
    for (int i=1; i<=n; i++)
    {
        aux.num=aux.num*num;
        aux.den=aux.den*den;
    }
    return aux;
}

void main()
{
    Racional p(-1,2), q(12,-15), s(-21,-7);
    p.print();
    q.print();
    s.print();
    (p+=Racional (3,4)).print();  //p=p+3/4
    Racional (2,7).print();
    (p=q+1).print();
    (1+p).print();  //función amiga
    int k=1;
    p=Racional(-1,12);
    (k+p).print();
    Racional (1).print();
    if (Racional(6,7)==Racional(-2,-5)) printf ("true");
    else printf("false");
    if (i==k+p+Racional(2,24)) printf("true");
    else printf("false");
}
```

La clase Racional permite aplicar a operandos de tipo racional los operadores =, +=, +, ==, \*=, \*, /=, /, ^, con la misma sintaxis que "C" aplica a los operadores aritméticos con respecto a los datos de tipo int y float.

Así por ejemplo `Racional p, q;` entonces podremos escribir `p=q, p+=q, p+q, p*=q, p==q, ...`, que serán interpretados como:

- `p=q` se interpreta como `p.operator = (q)`
- `p+=q` se interpreta como `p.operator += (q)`

Onservar la etiqueta `friend` colocada antes de algunas funciones, a ellas se les conoce como funciones amigas o friend function y es nuestro siguiente tema.

---

## 4.3 Funciones Amigas

Una función amiga (friend function) es una función ajena a la clase pero asociada a la misma. Esta función puede ser miembro de otra clase o una función global de lenguajes C que no es miembro de la clase. La función al ser definida como amiga le da derecho a utilizar a los miembros privados de la clase de la cual es amiga.

Las funciones amigas se declaran situando su prototipo en la clase de la que son amigas, precedidas por la palabra reservada `friend`. Se hace hincapié que el cuerpo de las funciones amigas deben ir afuera de la clase. Por ejemplo:

```cpp
class clasex
{
    private:
        int sueldo;
    public:
        friend void funamiga(clasex t);  //prototipo de la función amiga
};

void funamiga(clasex t)
{
    t.sueldo; //las funciones amigas tienen acceso a los elementos
              //privados de la clase de la que son amigas
}
```

Justifiquemos porqué algunas funciones de la clase Racional llevan la palabra `friend`. Con el ejemplo de Racional se pueden escribir construcciones de la forma `p+2`, `p==2`, etc. que la máquina interpreta

`p. operator +(2)`

o

`p.operator ==(2)`

en donde `p` es un objeto de la clase Racional. Sin embargo para escribir `2+p` ó `2==p` no se pueden interpretar de la forma:

`2.operator+(p)` ó `2.operator== (p)`

porque 2 no es un objeto, sino un entero, pero la función requiere de hacer uso de elementos privados de la clase. Para resolver esto se utiliza el concepto de friend function y pasa como parámetros al entero y al objeto de tipo Racional.

### 4.3.1 Clases Amigas

Una clase completa puede hacerse amiga de otra clase. Es indispensable que la clase amiga sea declarada antes de ser designada, por ejemplo:

```cpp
class raices; //es indispensable que la clase amiga sea declarada
              //antes de ser designada como friend
class pollo
{
    friend class raices; //raices es la clase amiga de pollo
    //código de la clase pollo
};
class raices
{
    //Código de la clase raices
};
```

Cuando se desarrolla una clase o función amiga es importante tener cuidado de no generar una violación que atente contra la integridad de los objetos. Por ejemplo:

```cpp
class clase_amiga;
class C
{
    private:
        int c_dato;
        --------
        --------
    public:
        --------
        --------
        /*la función miembro de otra_clase que es amiga de C
        friend void otra_clase : : fun_amiga ();
        toda una clase es amiga de C*/
        friend class clase_amiga;
        -------
};

class otra_clase
{
    public:
        void fun_amiga();
        void otra_fun();
};

void otra_clase : : fun_amiga()
{
    -------
    -------
    C x;
    /*la siguiente línea es válida porque esta función es amiga
    de la clase y por lo tanto tiene acceso a los elementos privados*/
    x.c_dato;
}

void otra_clase : : otra_fun()
{
    C x;
    /*la siguiente línea NO es válida porque esta función NO es amiga y
    tampoco es miembro de la clase, por lo tanto NO tiene acceso
    a los elementos privados de la misma*/
    x.c_dato;
}

class clase_amiga
{
    -------
    -------
    public:
        void diablo ( c &x, int y)
        {
            /*la siguiente línea es válida pero no recomendable, ya que por
            ser toda la clase amiga de C, las funiones miembro de clase amiga tiene
            acceso a los elementos privados de C, pero altera a los elementos
            privados del objeto x instanciado de la clase C*/
            x.c_dato=y;
        }
};

void main()
{
    C a;
    int k;
    clase_amiga malvado;
    /* En la siguiente línea se altera la integridad del objeto ya
    que cambia la componente privada del objeto a*/
    malvado.diablo (a,k);
}
```

**Recomendación:** tratar de que las funciones o clases amigas no alteren a los componentes privados de la clase de la que son amigos.

---

## 4.4. Asignación y Copia de Objetos

En C++ existen dos formas para copiar objetos:

1. La operación de **asignación** mediante el operador de asignación (=). Cuando el valor de un objeto se asigna a otro objeto, el primer objeto es copiado al segundo miembro a miembro. Por ejemplo, observa el siguiente código, en donde se crean dos objetos de la clase Racional

   ```cpp
   Racional a (3,4);
   Racional b;
   b= a;
   ```

   En ese ejemplo el objeto a asignará miembro a miembro sus elementos al objeto b de la siguiente forma:

   ```cpp
   b.num = a.num
   b.den = a.de
   ```

2. La operación de **inicialización** ocurre en el momento que:
   - se declara un nuevo objeto
   - se pasa un objeto por valor a una función
   - una función retorna a un objeto por valor.

   En esos casos la operación se realiza con un constructor especial denominado **COPY CONSTRUCTOR**, por ejemplo:

   ```cpp
   Racional a (3,4);
   //Declaración de un nuevo objeto
   Racional b (a);
   //Paso de un objeto como parámetro a una función
   void funcionX(Racional a (3,4);) ...
   ```

### 4.4.1. Asignación

Una de las operaciones más necesarias en cualquier lenguaje de programación es la operación de asignación, que nos permite asignar el valor de una expresión a una variable. El objeto como una extensión del concepto del variable debe poder manipularse de esta manera, o sea tiene que existir el mecanismo que nos permita la copia entre objetos de la misma clase.

**Reglas de la Asignación en C++**

- El resultado de una operación siempre es un L-value (L - value es una expresión que se evalúa a un tipo diferente de void y que se designa a una variable).

  `x=y`

- El operando a la derecha se convierte al tipo del operando a la izquierda antes de la asignación.
- La asignación de objetos de una misma clase se realiza con una función operador =, que es generada por el compilador en caso que la clase del objeto que participa como miembro izquierdo de la asignación no la define; El comportamiento de esta operación por omisión es una asignación miembro a miembro.

El operador de asignación puede tener otro comportamiento si se sobrecarga mediante el mecanismo de sobre carga de operadores. Estrictamente el operador de asignación es una función miembro de la clase. De no estar definido explícitamente, el compilador genera una por omisión, con el comportamiento descrito con anterioridad. La asignación pudiera entonces escribirse siguiendo la sintaxis de una función miembro de la clase Racional:

`b = a;`

### 4.4.2. Constructor copia (Copy Constructor)

La segunda forma de copiar objetos en C++ es por inicialización, la cual invoca al Copy Constructor. Este es un constructor que de no ser brindado por la clase es generado por el compilador (default Copy Constructor), que realiza una inicialización miembro a miembro como si cada miembro del objeto se inicializara individualmente.

**INICIALIZACION:**

```cpp
Racional z (a);
```

El Copy Constructor es un constructor especial de la clase, que toma como argumentos una referencia de la misma clase. Para añadir un Copy Constructor a la clase Racional previamente definida se debe hacer lo siguiente.

Dentro de la clase poner:

```cpp
Racional (const Racional &);
```

y fuera de la clase:

```cpp
Racional:: Racional (const Racional &x)
{ num= x.num
  den= x.den
}
```

En este caso sólo estamos ilustrando la definición del constructor pues la semántica del mismo es la del Copy Constructor por omisión.

**Reglas para el Constructor Copia.**

- El tipo de argumento del Copy Constructor debe ser una referencia a un objeto del mismo tipo de la clase.

  `Racional:: Racional (const Racional &x)`

  Ese argumento debe de ser const siempre que sea posible pues evita que la función cambie accidentalmente el objeto que se está cambiando.

- El Copy Constructor puede tener más de un argumento siempre y cuando el primer argumento sea como en el punto anterior y el resto de los argumentos tengan valores por omisión.
- La herencia y la composición (este tema se abordará más en el tema 5) de la clase imponen sus condiciones al Copy Constructor.

Los otros dos casos cuando el compilador llama implícitamente al Copy Constructor son:

- Paso de un objeto por valor a una función.
- Retorno de un objeto por valor desde una función.

```cpp
//Paso de un objeto por valor a una función
void reporta_Racional(Racional h)
{
    cout<<"La fracción es";
    h.imprime();
}
//Retorno de un objeto por valor de una función
Racional devuelve_una_fraccion ( )
{   static Racional j (25,4);
    return j;
}
void main ( )
{   Racional f1 (11,3);
    reporta_Racional (f1);
    f1 = devuelve_una_fraccion ( );
}
```

Cuando `reporta_Racional` es llamada en la función `main( )`, el compilador invoca al Copy Constructor de la clase Racional para copiar al objeto local de `main( )` al objeto que actúa como parámetro.

Cuando `main( )` invoca a `devuelve_una_fraccion ( )` el compilador pasa como parámetro un puntero invisible que apunta a un estado del stack frame (un objeto temporal invisible), y llama al copy constructor para inicializar ese objeto temporal con el objeto retornado en la sentencia return. El objeto temporal se usará entonces como parte derecha de la operación de asignación. El compilador realiza el equivalente hipotético:

```cpp
Fecha temporal (objeto de retorno);
temporal= fecha;
```

Observar que la llamada implícita al Copy Constructor cada vez que se pasa un objeto por valor o se retorna un objeto por valor degrada el comportamiento del programa introduciendo una sobrecarga adicional.

Es conveniente entonces buscar una solución que:

1. Duplique el efecto de pasar parámetros por valor evitando la llamada del Copy Constructor
2. Duplique el efecto de retornar un objeto por valor evitando la llamada del Copy Constructor

En el primer caso la solución es pasar una referencia a un objeto constante. Con el parámetro pasado de esta forma no se invoca al Copy Constructor en su lugar se inicializa una referencia con el objeto que esta siendo pasado y como resultado la función reporte_Fecha utiliza el mismo objeto definido en main ( ).

Para el segundo, la solución es similar. Ahora se trata de retomar una referencia en lugar de retomar un objeto por valor. Observar el código modificado:

```cpp
//Paso de un objeto por valor a una función
void reporta_Racional(Racional & h)
{
    cout<<"La fracción es";
    h.imprime();
}
//Retorno de un objeto por valor de una función
Racional & devuelve_una_fraccion ( )
{   static Racional j (25,4);
    return j;
}
void main ( )
{   Racional f1 (11,3);
    reporta_Racional (f1);
    f1 = devuelve_una_fraccion ( );
}
```

En resumen la asignación invoca al operador de asignación (`operator =`) y la inicialización invoca al copy constructor. Preferentemente, utilizar referencias al pasar y retornar objetos por valor, ya que el Copy Constructor degrada el comportamiento del programa.

---

## 4.5. Paso de objetos como parámetros

**Paso de parámetros por valor.**

En C++ el paso de parámetros es implícitamente por valor. Cuando los objetos son simples el compilador hace una copia del parámetro real en el parámetro formal. En este caso, una afectación en el parámetro formal no implicará una afectación en parámetro real.

**Paso por referencia.**

C++ añade el paso de parámetro por referencia, ejemplo:

```cpp
//Sea F un función y T una clase definida en otro lugar
//por el usuario
// El parámetro formal "x" de la función F,
//se refiere al mismo espacio de memoria del
// objeto "a", pero con diferente nombre
void F (const T & x)
{….}
main()
{   T a;
    F(a); //"a" es el parámetro real
}
```

En este caso se podrá modificar el parámetro real. Para que la función llamada (en este caso F( )) no afecte accidentalmente al parámetro real se utiliza la palabra reservada `const`.

En este caso se garantiza que el parámetro real no podrá ser afectado por la función. Si internamente la función usa el parámetro formal x en la parte izquierda en una asignación o lo pasa a su vez por referencia no constante a otra función, el compilador lo reportará como error.

---

## 4.6 Funciones que retornan objetos como referencias

Las funciones que retornan objetos de clase T por referencia, deben ir precedidas por el tipo de dato que regresa y el símbolo &. Por ejemplo:

```cpp
T & F ( )
{
    return (expresión de tipo T)
}
main ( )
{   T y;
    y=F (….);
}
```

Observar en el siguiente ejemplo, la definición de la clase String, la sobrecarga del constructor y la redefinición del operador de asignación (=) y suma (+), el paso y retorno de objetos por referencia, así como el uso del new y delete. A modo de repaso, se sugiere que identifiques: la definición de la clase, los niveles de protección, la instanciación de objetos, al cliente de la clase, la definición de datos y funciones miembros dentro y fuera de la clase, y que recuerdes las características del constructor y del destructor.

```cpp
#include <iostream.h>
#include <string.h>
#include <mem.h>
class String
{
    private:
        int longitud;
        char *buf;
    public:
        void operator = (const String &other);
        String(); //constructor
        String(const char *); //constructor
        String(char, int); //constructor
        void set(int, char);
        char get(int) const;
        int getlongitud() const { return longitud; }
        void display( ) const { cout <<buf; }
        String operator + (const String &otro)
        ~String();
}; // fin de la clase String

String : : String ()
{
    buf=0;
    longitud=0;
}

String : : String(const char *s)
{
    longitud=strlen(s);
    buf = new char [longitud+1];
    strcpy (buf, s);
}

String : : String (char c , int n)
{
    longitud=n;
    buf=new char [longitud+1];
    memset (buf, c , longitud); //función predeterminada en C
    buf [longitud]=' \0';
}

/*cambia una letra de la cadena por otra que le pasemos a través de
newchar*/
void String : : set (int index, char newchar)
{
    if ((index>0) && (index<=longitud))
        buf [index-1]=newchar;
}

char String : : get (int index) const
{
    if ((index>0) && (index<=longitud))
        return buf [index-1];
    else
        return 0;
}

String String : : operator + (const String &otro)
{
    int long=longitud+otro.longitud;
    char *obuf;
    obuf =new char [long+1];
    strcat (obuf, buf);
    strcat (obuf, otro.buf);
    return string(obuf);
}

String : : ~String()
{
    delete buf; // libera la memoria apartada por new
}

void String : : operator= (const String &other)
{
    longitud=other.longitud; // asigna la nueva longitud
    delete buf; //borra lo que traiga
    buf = new char [longitud+1] ; /*vuelve apartar memoria para la nueva
cadena*/
    strcpy (buf, other.buf); //asigna la nueva cadena
}

void main ()
{
    String cad;
    String cadena1 ("Esta es la primera cadena");
    cadena1.display();
    cout<<"\n";
    String cadena2 ("esta es la segunda cadena");
    cadena2.display();
    cout<<end;
    cadena2=cadena1 //se le asigna cadena2 los valores de
cadena1
    cadena2.display();
    //Gracias a la sobrecarga del operador + es valida la siguiente línea
    cad =cadena2+cadena1;
    cad.display( );
}
```

Los puntos importantes que se deben observar en el programa `class String` son:

- En la parte privada se ha declarado un puntero ya que sería inapropiado almacenar una cadena como un arreglo debido a que no sabemos apriori la longitud de las cadenas. Con el puntero se logrará reservar de manera dinámica la cantidad de memoria necesaria para cada objeto.
- La clase requiere forzosamente de un destructor, para liberar explícitamente la zona de memoria ocupada por la cadena de caracteres de los objetos de tipo String.
- La clase String presenta el siguiente problema: Supóngase que se tiene un objeto cadena2 de tipo String y se desea realizar la siguiente operación

  ```cpp
  cadena2 =cadena2
  ```

  o lo que es más probable

  ```cpp
  String * apunta_cadena = & cadena 2;
  cadena2 = * apunta_cadena;
  ```

  en ambos casos sucede una autoasignación y trae como consecuencia que:

  1. Se elimina el buffer de cadena2 y se reserva un nuevo buffer.
  2. Se copia el contenido de este nuevo buffer a si mismo, pero ese contenido es vacío.

  El resultado es un comportamiento impredecible del programa.

Para solucionar el problema, se requiere del apuntador `this`, para verificar si se trata del mismo objeto en la asignación. Por lo tanto, la función de redefinición del operador de asignación para la clase String nuevamente escrito será:

```cpp
void String:: operator = (const String & other)
{   if (&other == this) return;
    delete (buf);
    longitud=other.longitud;
    buf = new char [longitud+1] ;
    strcpy (buf, other.buf);
}
```

Para completar la definición de éste operador de asignación necesitamos brindar la posibilidad de asignación encadenada, de la forma

`a = b = c`

Para la lograrlo, en la clase String se debe modificar la función del operador de asignación, para que retorne el objeto que invoco a la asignación. Esto se logra de la siguiente manera:

```cpp
String & String:: operator = (const String & other)
{   if (&other == this) return *this;
    delete (buf);
    longitud=other.longitud;
    buf = new char [longitud+1] ;
    strcpy (buf, other.buf);
    return *this;
}
```
