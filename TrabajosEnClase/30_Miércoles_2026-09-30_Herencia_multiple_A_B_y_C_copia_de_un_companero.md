# Herencia múltiple (A, B y C): copia de un compañero

**Clase:** Miércoles 30/09/2026 · mensaje de las 12:54 p. m.

Igual al programa 27, con nombres en el encabezado.

## Correcciones

- Una línea con nombres no tenía `//` y daba error de compilación. Se comenta.

## Código

```cpp
//Lopez Martínez Ángel Emmanuel
//Rivera Mireles Erick Santiago 
//Ramírez Flores Erick Elian 
//17-Polimorfismo con funciones virtuales
#include<iostream>
using namespace std;

class A{
    private:
        int a;
    public:
        A(int xa=1){ //Constructor
            a=xa;
        }
        void imprime(){
            cout<<"\n a: "<< a;
        }
};
class B {
    private:
        int b;
    public:
        B(int xb=2){
            b=xb;
        }
        void imprime(){
            cout<<"\n b: "<< b;
        } 
};
//Herencia Múltiple
class C: public A, public B{
    private:
        int c;
    public:
        C(int xa, int xb, int xc=3):A(xa),B(xb){
            c=xc;
        }
        void imprime(){
            A::imprime();
            B::imprime();
            cout<<"\n c: "<< c;
        } 
};
int main(){
    A obj1;
    B obj2(2);
    C obj3(3,3);
    cout<<"\n****Objeto de la clase A****";
    obj1.imprime();
    cout<<"\n****Objeto de la clase B****";
    obj2.imprime();
    cout<<"\n****Objeto de la clase C****";
    obj3.imprime();
    
    return 0;
}
```
