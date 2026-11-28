# Polimorfismo con funciones virtuales (A, B y C)

**Clase:** Miércoles 30/09/2026 · mensaje de las 11:50 a. m.

`opera()` llama a `macFunc()` y el resultado depende del objeto.

## Correcciones

- `opera()` llamaba a `macFunc(x)` pero no devolvía el valor (comportamiento indefinido). Ahora es `return macFunc(x);`.

## Código

```cpp
//POO
//Prof. Georgina Eslava
//17-Polimorfismo con funciones virtuales
#include<iostream>
using namespace std;

class A{
    public:
        virtual int macFunc(int x){
            return x*x;
        }
        int opera(int x){ //Polimorfica
            return macFunc(x); //Se ejecuta dependiendo del objeto que haya invocado
        }
};
class B: public A{
    public:
        int macFunc(int x){
            return x*x*x;
        }
        
};
class C: public A{
    public:
        int macFunc(int x){
            return x*x*x*x;
        }
};

int main(){
    A obj1;
    B obj2;
    C obj3;
    
    cout<<"\nobj1.opera(2): "<<obj1.opera(2);
    cout<<"\nobj2.opera(2): "<<obj2.opera(2);
    cout<<"\nobj3.opera(2): "<<obj3.opera(2);
}
```
