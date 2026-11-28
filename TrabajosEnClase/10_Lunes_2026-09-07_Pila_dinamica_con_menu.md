# Pila dinámica con menú

**Clase:** Lunes 07/09/2026 · mensaje de las 12:02 p. m.

Pila con `push`, `pop`, `imprime` y destructor.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
//Programacion Orientada a Objetos
//7- Pila dinamica
#include <iostream>
#include <stdlib.h>
#include <conio.h>
using namespace std;

enum opciones{
    insertar = 1,
    borrar,
    imprimir,
    salir
};


class Pila{
    private:
        typedef struct nodo{
            int num;
            struct nodo *p;
        }nod;
        nod *inic;
    public:
        Pila(){
            inic=NULL;
        }
        void push(int valor){
            nod *nvo;
            nvo=(nod *)malloc(sizeof(nod));
            if (nvo==NULL){
                cout<<"\nError de memoria...";
                getch();
                return;
            }
            nvo->num=valor;
            if(inic==NULL){
                nvo->p=NULL;
            }else{
                nvo->p=inic;
            }
            inic=nvo;
        }
        void pop(){
            nod *afianza;
            afianza = inic;
            
            if(inic == NULL){
                cout << "\nPila vacia.\nPulsar tecla para continuar.";
                getch();
                return;
            }
            
            inic = afianza->p;
            cout << "\nSale de la pila "<<afianza->num;
            free(afianza);
        }
        
        void imprime(){
            nod *aux;
            aux = inic;
            
            if(inic == NULL){
                cout << "\nPila vacia.\nPulse tecla para continuar.";
                getch();
                return;
            }
            
            while(aux != NULL){
                cout << "\n" << aux->num;
                aux = aux->p; 
            }
            getch();
        }
        
        //Destructor
        //Funcion no parametrizable
        ~Pila(){
            if(inic == NULL){
                cout << "\nPila vacia.";
            }else{
                while(inic != NULL){
                    pop();
                }
            }
        }
};

int main(){
    Pila pili;
    int opc, numero;
    do{
        cout << "\n1. Insertar en la pila";
        cout << "\n2. Sacar de la pila";
        cout << "\n3. Imprimir pila";
        cout << "\n4. Salir";
        cout << "\nSeleccione opcion [1-4]: ";
        cin >> opc;
        
        switch(opc){
            case insertar:
                cout << "\nDar numero entero que desea agregar a la pila: ";
                cin >> numero;
                pili.push(numero);
                break;
            case borrar:
                pili.pop();
                break;
            case imprimir:
                pili.imprime();
                break;
            case salir:
                cout << "\nFin del programa.";
                break;
            default:
                cout << "\nOpcion incorrecta. Elija otra [1-4]\nPulse tecla para continuar";
        }
        
    }while(opc != salir);
    
}
```
