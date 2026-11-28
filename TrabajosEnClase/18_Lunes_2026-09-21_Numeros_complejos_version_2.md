# Números complejos (versión 2)

**Clase:** Lunes 21/09/2026 · mensaje de las 12:53 p. m.

Compartido por un compañero. Agrega `*` y `/` con `friend`.

## Correcciones

- `operator /(Complejo&)` estaba definido dos veces (error de redefinición). Se elimina la copia.
- Quedan declarados y sin definir `operator /(float&)` y `friend operator /(float&, Complejo&)`. No se usan, así que no impiden compilar y no se agregaron.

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
        Complejo operator * (float &);
        Complejo operator / (Complejo&);
        Complejo operator / (float &);
        friend Complejo operator / (float &, Complejo&);
        friend Complejo operator *(float &, Complejo&);
        friend Complejo operator +(float &, Complejo&);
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

Complejo Complejo::operator *(float &dec){
    Complejo resul;
    resul.img = this->img*dec;
    resul.real = this->real*dec;
    
    return resul;
}

Complejo operator *(float &dec, Complejo &c){
    Complejo resul;
    resul.img = c.img*dec;
    resul.real = c.real*dec;
    
    return resul;
}

Complejo operator+(float &dec, Complejo &c){
    Complejo res;
    res.real=dec+c.real;
    res.img=c.img;
    return res;
}

Complejo Complejo :: operator / (Complejo &r){
    Complejo res;
    res.real = ((this->real * r.real) + (this->img * r.img)) / (r.real*r.real + r.img*r.img);
    res.img = ((-(this->real)* r.img) + (img * r.real))/ (r.real*r.real + r.img*r.img);
    return res;
}

int main(){
    Complejo c1(3,2), c2(2,1);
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
    cout<<endl;
    
    cout<<x<<"+";
    c1.imprime();
    cout<<"=";
    (x + c1).imprime();
    cout<<endl;
    
    c1.imprime();
    cout << " * " << x <<" = ";
    (c1 * x).imprime();
    cout<<endl;
    
    cout<<x<<"*";
    c1.imprime();
    cout<<"=";
    (x * c1).imprime();
    
    cout << endl;
    
    c1.imprime();
    cout << " / ";
    c2.imprime();
    cout << " = ";
    (c1 / c2).imprime();
    
    return 0;
}
```
