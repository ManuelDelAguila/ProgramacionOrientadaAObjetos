# Negocio, Tienda y Fonda

**Clase:** Miércoles 30/09/2026 · mensaje de las 12:48 p. m.

Compartido por un compañero. Es herencia simple con `Negocio::imprime()`.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
//POO
//Prof. Georgina Eslava
//17-Polimorfismo con funciones virtuales

#include<iostream>
using namespace std;

class Negocio{
    private:
        int inventarios;

    public:
        Negocio(int inventariosN=15){
            inventarios=inventariosN;
        }

        void imprime(){
            cout<<"\n Cantidad de recursos en negocio central: "<<inventarios;
        }
};


class Tienda : public Negocio{
    private:
        int inventariosT;

    public:
        Tienda(int inventariosN, int inventariosTN=4)
            : Negocio(inventariosN){

            inventariosT=inventariosTN;
        }

        void imprime(){
            Negocio::imprime();
            cout<<"\n Cantidad de recrusos en la tienda: "<<inventariosT;
        }
};


class Fonda : public Negocio{
    private:
        int inventariosF;

    public:
        Fonda(int inventariosN, int inventariosFN=1)
            : Negocio(inventariosN){

            inventariosF=inventariosFN;
        }

        void imprime(){
            Negocio::imprime();
            cout<<"\n Cantidad de recursos en la fonda: "<<inventariosF;
        }
};


int main(){

    Negocio obj1;
    Tienda obj2(15,2);
    Fonda obj3(15,3);

    cout<<"\n**** Inventario del Negocio central ****";
    obj1.imprime();

    cout<<"\n\n**** Inventario de la Tienda ****";
    obj2.imprime();

    cout<<"\n\n**** Inventario de la Fonda ****";
    obj3.imprime();

    return 0;
}
```
