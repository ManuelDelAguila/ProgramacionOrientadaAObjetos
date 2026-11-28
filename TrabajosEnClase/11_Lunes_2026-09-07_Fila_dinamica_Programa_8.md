# Fila dinámica (Programa 8)

**Clase:** Lunes 07/09/2026 · mensaje de las 12:44 p. m.

Cola con nodos enlazados, usando una macro `a` para el error de memoria.

## Correcciones

- El `#define a ...` estaba antes de `#include <stdlib.h>` y `<conio.h>`, y un macro llamado `a` puede romper esas cabeceras. Se mueve después de los `#include`.

## Código

```cpp
// Programa 8 - POO
#include <iostream>
#include <stdlib.h>
#include <conio.h>
using namespace std;

#define a cout << "\nError al tomar memoria del monticulo.\nPulse tecla para continuar."; getch(); return;

enum opciones{
    insertar = 1,
    borrar,
    imprimir,
    salir
};
class Fila{
    private:
        typedef struct nodo{
            int num;
            struct nodo *pt;
        }nod;
        
        nod *inic;
    public:
        Fila(){
            inic = NULL;
        }
        
        void insertar(int nDato){
            nod *nvo;
            nod *aux = inic;
            nvo = (nod *)malloc(sizeof(nod));
            
            if (nvo == NULL){
                a;
            }
            nvo->pt = NULL;
            nvo->num = nDato;
            if(inic == NULL){
                inic = nvo;
            }else{
                while(aux->pt != NULL){
                    aux = aux->pt;
                }
                aux->pt = nvo;
            }
            
        }
        
        void eliminar(){
            nod *aux = inic;
            if(inic == NULL){
                cout <<"\nFila vacia";
                return;
            }
            inic = aux->pt;
            cout << "\nSale "<< aux->num;
            
            free(aux);
        }
        
        void imprime(){
            nod *aux = inic;
            if(inic == NULL){
                cout << "\nFila vacia";
                return;
            }
            while(aux != NULL){
                cout << aux->num << "->";
                aux = aux->pt;
            }
            getch();
            
        }
        
        ~Fila(){
            while(inic != NULL){
                eliminar();
            }
        }
};

int main(){
    Fila fili;
    int opc, numero;
    do{
        cout << "\n1. Insertar en la fila";
        cout << "\n2. Sacar de la fila";
        cout << "\n3. Imprimir fila";
        cout << "\n4. Salir";
        cout << "\nSeleccione opcion [1-4]: ";
        cin >> opc;
        
        switch(opc){
            case insertar:
                cout << "\nDar numero entero que desea agregar a la fila: ";
                cin >> numero;
                fili.insertar(numero);
                break;
            case borrar:
                fili.eliminar();
                //cout << "\nBorrado de la fila 2: \n";
                //pili2.pop();
                break;
            case imprimir:
                fili.imprime();
                //cout << "\nImpresion de la pila 2: \n";
                //pili2.imprime();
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
