# Persona, Alumnado y Trabajador

**Clase:** Viernes 25/09/2026 · mensaje de las 12:34 p. m.

Agrega la clase `Trabajador`.

## Correcciones

- Mismas correcciones que el programa anterior.
- También se agrega `cin.ignore(1000,'\n');` después de leer el sueldo.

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


class Trabajador:public Persona{
    private:
        float sueldo;
        char RFC[15];
    public:
        Trabajador():Persona(){
            sueldo = 0.0;
            strcpy(RFC, " ");
        }
        
        void leeDatos();
        void imprimeDatos();
    
};

void Trabajador::leeDatos(){
    Persona::leeDatos();
    cout << "\nRFC con homoclave: ";
    cin>>RFC;
    cout << "\nSueldo: $";
    cin>>sueldo;
    cin.ignore(1000,'\n');
}

void Trabajador::imprimeDatos(){
    Persona::imprimeDatos();
    cout << "\nRFC con homoclave: "<<RFC;
    cout << "\nSueldo: $"<<sueldo;
}
    

int main(){
    Persona p1;
    Alumnado a1;
    Trabajador t1;
    
    p1.leeDatos();
    p1.imprimeDatos();
    
    cout << "\nAlumno:\n";
    
    a1.leeDatos();
    a1.imprimeDatos();
    
    cout << "\nTrabajador:\n";
    
    t1.leeDatos();
    t1.imprimeDatos();
    
    return 0;
}
```
