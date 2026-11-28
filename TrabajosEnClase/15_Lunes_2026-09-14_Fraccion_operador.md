# Fracción: operador +

**Clase:** Lunes 14/09/2026 · mensaje de las 11:37 a. m.

Primera sobrecarga de operadores.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
#include <iostream>

using namespace std;

class Fraccion{
    private:
        int num;
        int den;
    public:
        //Prototipos
        Fraccion(int, int);
        
        void imprime();
        
        Fraccion operator + (Fraccion);
        
};

Fraccion :: Fraccion(int fnum = 0, int fden = 1){ //Constructor
    num = fnum;
    den = fden;
}

void Fraccion :: imprime(){
    cout << num << "/" << den;
}

Fraccion Fraccion :: operator +(Fraccion r){
    Fraccion result;
    
    result.num = this->num * r.den + this->den * r.num;
    result.den = this->den * r.den;
    return result;
}

int main(){
    Fraccion x(2,3), y(4,5);
    
    x.imprime();
    
    cout << " + ";
    
    y.imprime();
    
    cout << " = ";
    
    (x + y).imprime();
    
    return 0;
    
}
```
