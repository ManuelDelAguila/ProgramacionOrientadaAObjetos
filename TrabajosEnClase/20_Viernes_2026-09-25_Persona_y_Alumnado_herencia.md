# Persona y Alumnado (herencia)

**Clase:** Viernes 25/09/2026 · mensaje de las 12:34 p. m.

Primera herencia: `Alumnado` hereda de `Persona`.

## Correcciones

- `'/0'` (con diagonal) pasa a `'\0'` en dos lugares.
- En `Alumnado::leeDatos`, la cadena `carrera` se terminaba con `no_cuenta[...]`. Ahora usa `carrera[...]`.
- Se quitan los `while(getchar()!='\n');` que pedían un Enter extra o se tragaban la primera línea, y se agrega `cin.ignore(1000,'\n');` después de leer el promedio.

## Código

```cpp
#include <iostream>
#include<stdio.h>
#include<string.h>

using namespace std;

class Persona{
    private:
        char nombre[60];
        char direc[120];
        char tel[15];
    public:
        Persona(){
            strcpy(nombre, " ");
            strcpy(direc, " ");
            strcpy(tel, " ");
        }
        
        void leeDatos();
        void imprimeDatos();
};

void Persona::leeDatos(){
    cout << "\nDar nombre: ";
    fgets(nombre, sizeof(nombre), stdin);
    nombre[strcspn(nombre, "\n")]='\0';
    
    cout << "\nDar direccion: ";
    fgets(direc, sizeof(direc), stdin);
    direc[strcspn(direc, "\n")]='\0';
    
    cout << "\nDar telefono: ";
    fgets(tel, sizeof(tel), stdin);
    tel[strcspn(tel, "\n")]='\0';
        
}

void Persona::imprimeDatos(){
    cout << "\nNombre: "<< nombre;
    cout << "\nDireccion: "<< direc;
    cout << "\nTelefono: "<< tel;
}

class Alumnado:public Persona{
    private:
        char carrera[60];
        char no_cuenta[10];
        float promedio;
    public:
        Alumnado():Persona(){
            strcpy(carrera, " ");
            strcpy(no_cuenta, " ");
            promedio= 0.0;
        }
        
        void leeDatos();
        void imprimeDatos();
};

void Alumnado::leeDatos(){
    Persona::leeDatos();
    cout << "\nNo. Cuenta: ";
    fgets(no_cuenta, sizeof(no_cuenta), stdin);
    no_cuenta[strcspn(no_cuenta, "\n")]='\0';
    
    cout << "\nCarrera: ";
    fgets(carrera, sizeof(carrera), stdin);
    carrera[strcspn(carrera, "\n")]='\0';
    cout << "\nPromedio: ";
    cin>>promedio;
    cin.ignore(1000,'\n');
}

void Alumnado::imprimeDatos(){
    Persona::imprimeDatos();
    cout << "\nNo_Cuenta: "<< no_cuenta;
    cout << "\nCarrera: "<< carrera;
    cout << "\nPromedio: "<< promedio;
}

int main(){
    Persona p1;
    Alumnado a1;
    
    p1.leeDatos();
    p1.imprimeDatos();
    
    cout << "\nAlumno:\n";
    
    a1.leeDatos();
    a1.imprimeDatos();
    
    return 0;
}
```
