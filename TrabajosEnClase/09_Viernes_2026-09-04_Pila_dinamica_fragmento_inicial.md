# Pila dinámica: fragmento inicial

**Clase:** Viernes 04/09/2026 · mensaje de las 12:58 p. m.

Solo la clase `Pila` con `push`. No traía `main`; se completa el 7/9.

## Correcciones

- Se agrega `#include <stdlib.h>` para `malloc`.
- Se agrega un `main` mínimo para que el fragmento compile y enlace.

## Código

```cpp
#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;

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
};

int main(){ //main minimo agregado: el fragmento original no tenia
    Pila pili;
    pili.push(5);
    pili.push(10);
    return 0;
}
```
