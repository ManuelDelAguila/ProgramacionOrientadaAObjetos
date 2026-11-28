# Números complejos (versión 1)

**Clase:** Lunes 21/09/2026 · mensaje de las 12:02 p. m.

Compartido en el chat por un compañero. Operadores `+ - *` y suma con real.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
#include <iostream>

using namespace std;

class Complejo{
    private:
        float real, img;
    public:
        Complejo(float, float);
        void imprime();
        Complejo operator + (Complejo&);
        Complejo operator + (float &);
        Complejo operator - (Complejo&);
        Complejo operator * (Complejo&);
};
Complejo :: Complejo(float r=0, float i=0){
    real = r;
    img = i;
}
void Complejo :: imprime(){
    cout <<"( "<< real << " + " << img << "i )"; 
}
Complejo Complejo :: operator + (Complejo &r){
    Complejo res;
    
    res.real = this->real + r.real;
    res.img = this->img + r.img;
    
    return res;
}

Complejo Complejo :: operator + (float &r){
    Complejo res;
    
    res.real = this -> real + r;
    res.img = this -> img;
    
    return res; 
}


Complejo Complejo :: operator - (Complejo &r){
    Complejo res;
    
    res.real = this->real - r.real;
    res.img = this->img - r.img;
    
    return res;
}
//(ac - bd) + (ad + bc)i
Complejo Complejo :: operator * (Complejo &r){
    Complejo res;
    res.real = (this->real * r.real) - (this->img * r.img);
    res.img = (this->real * r.img) + (this->img * r.real);
    
    return res;
}
int main(){
    Complejo c1(3,5), c2(4,8);
    float x;
    
    c1.imprime();
    cout << " + ";
    c2.imprime();
    cout << " = ";
    (c1 + c2).imprime();
    
    cout << endl;
    
    c1.imprime();
    cout << " - ";
    c2.imprime();
    cout << " = ";
    (c1 - c2).imprime();
    
    cout << endl;
    
    c1.imprime();
    cout << " * ";
    c2.imprime();
    cout << " = ";
    (c1 * c2).imprime();
    
    cout << endl;
    
    cout<<"Ingrese el valor real: ";
    cin>>x;
    c1.imprime();
    cout << " + " << x <<" = ";
    (c1 + x).imprime();
    
    
    
    
    return 0;
}
```
