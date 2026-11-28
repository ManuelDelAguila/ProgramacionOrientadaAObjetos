# Automóvil con macro y getters

**Clase:** Miércoles 09/09/2026 · mensaje de las 12:37 p. m.

Clase `Automovil` con la macro `mac(marca)` para leer cadenas. El método `registro()` quedó sin terminar y no se usa.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
#include <iostream>
#include <stdio.h>
#include <string.h>

#define mac(marca) while(getchar()!='\n'); fgets(marca,sizeof(marca),stdin); marca[strcspn(marca,"\n")]='\0';

using namespace std;

class Automovil{
    public:
        Automovil();
        int get_placa();
        char* get_marca();    
        int get_modelo();
        void registro();
        void imprime(); 
        void leeDatos();
    
    private:
        int placa;
        char marca[60];
        int modelo;
}; 

Automovil::Automovil(){
    placa=0;
    strcpy(marca,"Aun sin dato");
    modelo=0;
}

void Automovil::leeDatos(){
    cout<<"\nPlaca: ";
    cin>>placa;
    cout<<"\nMarca: ";
    //while(getchar()!='\n');
    //fgets(marca,sizeof(marca),stdin);
    //marca[strcspn(marca,"\n")]='\0';
    mac(marca);
    cout<<"\nModelo: ";
    cin>>modelo;
}

void Automovil::imprime(){
    cout<<"\nPlaca: "<<placa;
    cout<<"\nMarca: "<<marca;
    cout<<"\nModelo: "<<modelo;    
}

int Automovil::get_placa(){
    return placa;
}

int Automovil::get_modelo(){
    return modelo;
}

char* Automovil::get_marca(){
    return marca;
}

/*void Automovil:: registro(){
    FILE *arch;
    
    fopen =
}*/

int main(){
    Automovil A1;
    A1.leeDatos();
    A1.imprime();
    cout<<"\nPlaca: "<<A1.get_placa();
    cout<<"\nMarca: "<<A1.get_marca();
    cout<<"\nModelo: "<<A1.get_modelo();
}
```
