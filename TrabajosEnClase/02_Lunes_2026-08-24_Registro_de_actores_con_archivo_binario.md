# Registro de actores con archivo binario

**Clase:** Lunes 24/08/2026 · mensaje de las 12:53 p. m.

Agrega guardar, listar, buscar y borrar usando `actores.dat`. Las opciones 2 (imprime) y 6 (modificar) todavía no están implementadas y caen en `default`.

## Correcciones

- En `buscarActor` se hacía `return` sin cerrar el archivo al encontrar el registro. Se agrega `fclose(arch);` antes del `return`.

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
    
    void guardarRegistro(){
        FILE *arch;//Crear puntero
        arch=fopen("actores.dat","ab");
        if(arch==NULL){//Validacion 
            cout<<"\nError en la apertura de archivo";
            getch();
            return;
        }
        fwrite(this,sizeof(Actor),1,arch);
        cout<<"\nRegistro almacenado con exito";
        fclose(arch);
    }
    
    void listarActores(){
        Actor aux;
        FILE *arch;
        arch=fopen("actores.dat","rb");
        if(arch==NULL){ 
            cout<<"\nError en apertura de archivo de lectura";
            getch();
            return;
        }
        while(fread(&aux,sizeof(Actor),1,arch)){
            aux.imprimeRegis();
            cout<<endl;
        }
        fclose(arch);
    }
    
    void buscarActor(int idBuscado){
        Actor aux;
        FILE *arch;
        int centinela=0;
        arch=fopen("actores.dat","rb");
        if(arch==NULL){ 
            cout<<"\nError en apertura de archivo de lectura";
            getch();
            return;
        }
        while(fread(&aux,sizeof(Actor),1,arch)){
            if(aux.id==idBuscado){
                cout<<"\nDatos del actor encontrados.\n";
                aux.imprimeRegis();
                centinela=1;
                getch();
                fclose(arch);
                return;
            }
        }
        if (centinela==0){
            cout<<"\nEl registro no se encuentra\n\n";
        }
        fclose(arch);
    }
    
    void eliminarRegistro(int idBuscado){
        Actor aux;
        FILE *arch;
        FILE *borrame;
        int centinela=0;
        arch=fopen("actores.dat","rb");
        if(arch==NULL){ 
            cout<<"\nError en apertura de archivo de lectura";
            getch();
            return;
        }
        //borrame
        borrame=fopen("borrame.dat","wb");
        if(borrame==NULL){ 
            cout<<"\nError en apertura de archivo auxiliar.";
            getch();
            fclose (arch);
            return;
        }
        while(fread(&aux,sizeof(Actor),1,arch)){
            if(aux.id==idBuscado){
                cout<<"\nEl registro eliminado es: \n";
                aux.imprimeRegis();
                centinela=1;
                getch();
            }else{
                fwrite(&aux,sizeof(Actor),1,borrame);
            }
        }
        fclose(arch);
        fclose(borrame);
        if (centinela==0){
            cout<<"\nEl registro no se encuentra\n\n";
            remove("borrame.dat");
        }else{
            remove("actores.dat");
            rename("borrame.dat","actores.dat");    
        }
    }
        
};//cierre de clase

int main(){
    
    Actor act;
    int opci;
    int leeid;
    do{
        cout<<"\n1.- Guardar registro";
        cout<<"\n2.- Imprime registro";
        cout<<"\n3.- Listar a todos los actores";
        cout<<"\n4.- Buscar algun actor";
        cout<<"\n5.- Borrar registro";
        cout<<"\n6.- Modificar registro";
        cout<<"\n7.- Salir...";
        cout<<"\nElija una opcion [1-7]";
        while(!(cin>>opci)){
            cout<<"\nError solo se permiten numeros";
            cout<<"\nElija opciones [1-7]: ";
            cin.clear();//Limpia el estado de error de cin
            cin.ignore(1000,'\n');//Le dice a cin ignora 1000 char o hasta encontrar 
            //un salto de linea (\n), lo que encuentre primero.
        }
        
        
        switch(opci){
            
            case guarda:
                act.leeActor();
                act.imprimeRegis();
                act.guardarRegistro();
                break;
            
            case listar:
                cout<<"\n***Datos de actores almacenados.***\n";
                act.listarActores();
                cout <<endl<<endl;
                cout<<"\nPulse tecla para continuar";
                cout <<endl<<endl;
                getch();
                break;
                
            case buscar:
                 
                cout<<"\nIngresar el id del actor que desea buscar: ";
                while(!(cin>>leeid)){
                    cout<<"\nError solo se permiten numeros.";
                    cout<<"\nIngresar un identificador valido.";
                    cin.clear();
                    cin.ignore(1000,'\n');
                }
                act.buscarActor(leeid);
                break;
                
            case borrar:  
                cout<<"\nIngresar el id del actor que desea borrar: ";
                while(!(cin>>leeid)){
                    cout<<"\nError solo se permiten numeros.";
                    cout<<"\nIngresar un identificador valido.";
                    cin.clear();
                    cin.ignore(1000,'\n');
                }
                act.eliminarRegistro(leeid);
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
