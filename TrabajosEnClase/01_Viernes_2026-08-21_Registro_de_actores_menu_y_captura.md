# Registro de actores: menú y captura

**Clase:** Viernes 21/08/2026 · mensaje de las 12:58 p. m.

Primera versión de la clase `Actor` con un `enum` de opciones. Solo funcionan *Guardar* y *Salir*. Este mensaje se envió dos veces idéntico, aquí aparece una sola vez.

## Correcciones

- `typedef enum opcion{...};` pasa a `enum opcion{...};` (el `typedef` sin nombre da error o advertencia).
- Se agrega `#include <stdio.h>` para `getchar` y `fgets`.

## Código

```cpp
#include <iostream>
#include <string.h>
#include <conio.h>
#include <stdio.h>
using namespace std;

enum opcion{
    guarda = 1,
    imprime,
    listar,
    buscar,
    borrar,
    modificar,
    salir,
};

class Actor{
    private:
        int id;
        char nombre[70];
        char fecha[15];
        char nacionalidad[20];
        
    public:    
    Actor(){
        id=0;
        strcpy(nombre," ");
        strcpy(fecha," ");
        strcpy(nacionalidad," ");
    }
    void leeActor(){
        cout<<"\n Identificardor?: ";
        cin>>id;
        
        cout<<"Nombre?";
        while(getchar()!='\n'); //limpia el buffer
        fgets(nombre, sizeof(nombre),stdin);
        nombre[strcspn(nombre,"\n")]='\0';//strcpn en string.h
        
        cout<<"\nFecha de nacimiento? ";
        //while(getchar()!='\n'); //limpia el buffer
        fgets(fecha, sizeof(fecha),stdin);
        fecha[strcspn(fecha,"\n")]='\0';//strcpn en string.h
        
        cout<<"\nNacionalidad? ";
        //while(getchar()!='\n'); //limpia el buffer
        fgets(nacionalidad, sizeof(nacionalidad),stdin);
        nacionalidad[strcspn(nacionalidad,"\n")]='\0';//strcpn en string.h
    }
    
    void imprimeRegis(){
        
            cout<<"\n Identificador: "<<id;
            cout<<"\n Nombre: "<<nombre;
            cout<<"\n Fecha: "<<fecha;
            cout<<"\n Nacionalidad: "<<nacionalidad;    
        }
        
};//cierre de clase

int main(){
    
    Actor act;
    int opci;
    do{
        cout<<"\n1.- Guardar registro";
        cout<<"\n2.- Imprime registro";
        cout<<"\n3.- Listar a todos los actores";
        cout<<"\n4.- Buscar algun actor";
        cout<<"\n5.- Borrar registro";
        cout<<"\n6.- Modificar registro";
        cout<<"\n7.- Salir...";
        cout<<"Eliga una opcion [1-7]";
        cin>>opci;
        
        switch(opci){
            
            case guarda:
                act.leeActor();
                act.imprimeRegis();
                break;
            
            case salir:
                cout<<"\nFin de sesion";
                break;
                
            default:
                cout<<"\nOpcion invalida.\nVuelva a elegir...";
                getch();//conio.h
        }    
    }while(opci!=salir);
}
```
