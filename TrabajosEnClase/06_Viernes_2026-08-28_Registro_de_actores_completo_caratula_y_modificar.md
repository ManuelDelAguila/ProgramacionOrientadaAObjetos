# Registro de actores completo (carátula y modificar)

**Clase:** Viernes 28/08/2026 · mensaje de las 12:08 p. m.

Versión final del programa de actores con carátula y opción de modificar.

## Correcciones

- Carátula: el export del chat convirtió los bloques en `¦`. Se reemplazan por `#` y se quitan los acentos para que se imprima bien en consola.
- `buscarActor`: se agrega `fclose(arch);` antes del `return`.
- `modificaRegistro`, `case 5:` no tenía `break;` y caía en `default`. Además, si se salía sin modificar nada, el registro no se copiaba al archivo auxiliar y se perdía. Ahora siempre se escribe y se agrega el `break;`.

## Código

```cpp
#include <iostream>
#include <string.h>
#include <conio.h>
#include <stdio.h> 
using namespace std;

void caratula(){
    
     cout << " ";
    cout << "###+   ###+     #####+      ######+" << endl;
    cout << "####+ #####    ##+--##+    ##+----+" << endl;
    cout << "##+####+###    ########    ###" << endl;
    cout << "###+##++###    ##+--###    ###" << endl;
    cout << "### +-+ ###    ###  ###    +######+" << endl;
    cout << "+-+     +-+    +-+  +-+     +-----+" << endl;
    cout << " " << endl;

    cout << "              M A T E M A T I C A S" << endl;
    cout << "             A P L I C A D A S   Y" << endl;
    cout << "                 C O M P U T A C I O N" << endl;
    cout << " " << endl;
    
    }
        
        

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
        
    void modificaRegistro(int idBuscado){
        int modu;
        int centinela2=0;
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
                cout<<"\nEl registro a modificar es: \n";
                aux.imprimeRegis();
                centinela=1;
                
                do{
                    
                    cout<<"\nOpcion 1.- Modificar el identificador";
                    cout<<"\nOpcion 2.- Modificar el nombre";
                    cout<<"\nOpcion 3.- Modificar fecha de nacimiento";
                    cout<<"\nOpcion 4.- Modificar nacionalidad";
                    cout<<"\nOpcion 5.- Salir del modulo de modificacion...";
                    
                    cout<<"\nElija opcion:  [1-5]";
                    while(!(cin>>modu)){
                        cout<<"\nError solo se permiten numeros";
                        cout<<"\nElija opciones [1-5]: ";
                        cin.clear();//Limpia el estado de error de cin
                        cin.ignore(1000,'\n');//Le dice a cin ignora 1000 char o hasta encontrar 
                        //un salto de linea (\n), lo que encuentre primero.
                    }
                    
                    switch (modu){
                        
                        case 1:
                            cout<<"\nDar el nuevo identificador: ";
                            cin>>aux.id;
                            centinela2=1;
                            break;
                            
                        case 2:
                            cout<<"\nDar el nombre: ";
                            while(getchar()!='\n'); //limpia el buffer
                            fgets(aux.nombre, sizeof(aux.nombre),stdin);
                            aux.nombre[strcspn(aux.nombre,"\n")]='\0';//strcpn en string.h
                            centinela2=1;
                            break;
                            
                        case 3:
                            cout<<"\nDar la fecha de nacimiento: ";
                            while(getchar()!='\n'); //limpia el buffer
                            fgets(aux.fecha, sizeof(aux.fecha),stdin);
                            aux.fecha[strcspn(aux.fecha,"\n")]='\0';//strcpn en string.h
                            centinela2=1;
                            break;
                            
                        case 4:    
                            cout<<"\nDar la nacionalidad: ";
                            while(getchar()!='\n'); //limpia el buffer
                            fgets(aux.nacionalidad, sizeof(aux.nacionalidad),stdin);
                            aux.nacionalidad[strcspn(aux.nacionalidad,"\n")]='\0';//strcpn en string.h
                            centinela2=1;
                            break;
                            
                        case 5:
                            fwrite(&aux,sizeof(Actor),1,borrame);
                            if(centinela2){
                                cout<<"\n La modificacion fue registrada con exito";
                            }
                            cout<<"\n Saliendo del modulo de modificacion";
                            break;

                        default:
                            cout<<"\nOpcion incorrecta\n Elija otra opcion";
                            getch();
                    }
                    
                }while(modu!=5);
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
    caratula();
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
                
            case modificar:
                cout<<"\nIngresar el id del actor que desea modificar: ";
                while(!(cin>>leeid)){
                    cout<<"\nError solo se permiten numeros.";
                    cout<<"\nIngresar un identificador valido.";
                    cin.clear();
                    cin.ignore(1000,'\n');
                    
                }
                act.modificaRegistro(leeid);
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
