# Nacionalidad: polimorfismo con saludos

**Clase:** Miércoles 30/09/2026 · mensaje de las 11:33 a. m.

Clase base con `saludo()` virtual y cuatro derivadas.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
#include <iostream>
using namespace std;

class Nacionalidad {
    public:
        Nacionalidad() {}
        
        virtual void saludo() {
            cout<<"Saludos";
        }
        
        void asi_seSaluda() { //Función polimorfica
            saludo();
        }
};

class Mexicana: public Nacionalidad {
    public:
        Mexicana() : Nacionalidad() {}
        
        virtual void saludo() {
            cout << "Mexico: Buenos dias.\n";
        }
};

class Italiana: public Nacionalidad {
    public:
        Italiana() : Nacionalidad() {}
        
        virtual void saludo() {
            cout << "Italia: Buongiorno.\n";
        }
};

class Francesa: public Nacionalidad {
    public:
        Francesa() : Nacionalidad() {}
        
        virtual void saludo() {
            cout << "Francia: Bonjour.\n";
        }
};

class Ingles: public Nacionalidad {
    public:
        Ingles() : Nacionalidad() {}
        
        virtual void saludo() {
            cout << "Inglaterra: Good morning.\n";
        }
};

int main() {
    int opc;
    
    Mexicana m1;
    Italiana i1;
    Francesa f1;
    Ingles b1;
    
    do {
        cout << "\n1. Mexicano";
        cout << "\n2. Italiano";
        cout << "\n3. Frances";
        cout << "\n4. Ingles (Britanico)";
        cout << "\n5. Salir";
        cout << "\nSeleccione la nacionalidad para ser saludado: ";
        
        cin >> opc;
        
        switch(opc) {
            case 1:
                m1.asi_seSaluda();
                
                break;
            case 2:
                i1.asi_seSaluda();
                
                break;
            case 3:
                f1.asi_seSaluda();
                
                break;
            case 4:
                b1.asi_seSaluda();
                
                break;
            case 5:
                cout << "\nSaliendo del programa...\n";
                break;
            default:
                cout << "\nOpcion invalida, intente de nuevo.\n";
        }
    } while(opc != 5);
    return 0;
}
```
