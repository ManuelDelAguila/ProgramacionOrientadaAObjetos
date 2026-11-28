# Herencia múltiple: Mate, Compu y MAC

**Clase:** Miércoles 30/09/2026 · mensaje de las 12:34 p. m.

Compartido por un compañero.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
/*
Programación Orientada a Objetos
Alumno: Antonio de Jesús López Sánchez
17 - Polimorfismo con funciones virtuales
*/
#include<iostream>
#include<string.h>

using namespace std;

class Mate{
    private:
        
        char a[50];
        
    public:
        
        Mate(){// ---- Constructor ----
            strcpy(a,"Matematicas Aplicadas");
        }
        
        void imprime(){
            cout << "\n a: " << a;
        }
};

class Compu{
    private:
        
        char b[20];
        
    public:
        
        Compu(){
            
            strcpy(b,"Computacion");
            
        }
        
        void imprime(){
            
            cout << "\n b: " << b;
            
        }
};

// ----- Herencia Multiple -----

class MAC: public Mate, public Compu{
    
    private:
        
        char c[50];
        
    public:
        
        MAC():Mate(), Compu(){
            
            strcpy(c," y ");
            
        }
        
        void imprime(){
            Mate::imprime();
            cout << "\n c: " << c;
            Compu::imprime();
        }
};

int main(){
    
    Mate obj1;
    Compu obj2;
    MAC obj3;
    
    cout << "\n ----- Objeto de la Clase Matematicas -----";
    obj1.imprime();
    cout << endl;
    
    cout << "\n ----- Objeto de la Clase Computacion -----";
    obj2.imprime();
    cout << endl;
    
    cout << "\n ----- Objeto de la Clase MAC -----";
    obj3.imprime();
    cout << endl;
    
    
}
```
