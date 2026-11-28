# Herencia múltiple (A, B y C)

**Clase:** Miércoles 30/09/2026 · mensaje de las 12:18 p. m.

La clase `C` hereda de `A` y de `B`.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
//POO
//Prof. Georgina Eslava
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
