# Composición: Computadora y Procesador

**Clase:** Viernes 02/10/2026 · mensaje de las 12:21 p. m.

La clase `Computadora` contiene un objeto `Procesador`.

## Correcciones

- Se cambia `#include<string.h>` por `#include<string>`, porque usa la clase `string`.

## Código

```cpp
//Programa 22 Composicion de clases
#include<iostream>
#include<string>

using namespace std;
 
class Procesador{
    private:
        string modelo;
        int velocidad;
    public:
        Procesador(string mod, int vel){
        modelo=mod;
        velocidad=vel;
        }
    void mostrarProc(){
        cout<<"*Procesador* \n";
        cout<<"Modelo: "<<modelo;
        cout<<"\nVelocidad: "<<velocidad;
    }
    string get_modelo(){
        return modelo;
    }
    
    int get_velocidad(){
        return velocidad;
    }
};

class Computadora{
    private:
        string marca;
        Procesador proces;//Composición
    public:
        Computadora(string marc, string model, int vel):proces(model, vel){
            marca=marc;
        }
    void mostrarPC(){
        cout<<"*Computadora*\n";
        cout<<"Marca:"<<marca;
        cout<<"\n";
        proces.mostrarProc();
    }
};

int main(){
    Computadora compu1("Dell","Intel Core 7", 3);
    compu1.mostrarPC();
    
    return 0;
}
```
