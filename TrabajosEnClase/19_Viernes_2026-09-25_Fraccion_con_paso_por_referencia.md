# Fracción con paso por referencia

**Clase:** Viernes 25/09/2026 · mensaje de las 11:34 a. m.

Reescribe `+` con referencias y deja comentadas las versiones anteriores.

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
        void setnum(int nx);
        void setden(int ny);
        Fraccion operator + (Fraccion &);
        Fraccion operator + (int &);
        friend Fraccion operator + (int, Fraccion);
        
        Fraccion operator - (Fraccion);
        Fraccion operator - (int);
        Fraccion operator * (Fraccion);
        Fraccion operator * (int);
        Fraccion operator / (Fraccion);
        Fraccion operator / (int);
        
};

Fraccion :: Fraccion(int fnum = 0, int fden = 1){ //Constructor
    num = fnum;
    if(fden==0){
     cout<<"\n El denominador no puede ser 0.\n Origina una indeterminacion, por lo tanto se asginara el valor 1 ";
     fden=1;
    }
    den = fden;
    
}

void Fraccion :: imprime(){
    cout << num << "/" << den;
}
/*
Fraccion Fraccion :: operator +(Fraccion r){
    Fraccion result;
    
    result.num = this->num * r.den + this->den * r.num;
    result.den = this->den * r.den;
    return result;
}
*/
Fraccion Fraccion :: operator +(Fraccion &r){
    return Fraccion(this->num * r.den + this->den * r.num, this->den * r.den);
}


/*Fraccion Fraccion :: operator +(int n){
    Fraccion result;
    result.num = this->num + this->den * n;
    result.den = this->den;
    return result;
}*/
Fraccion Fraccion :: operator +(int &n){
    return Fraccion(this->num + this->den * n,this->den);
}

Fraccion operator + (int n, Fraccion r){
    Fraccion result;
    result.num=n*r.den + r.num;
    result.den=r.den;
    return result;
}

Fraccion Fraccion :: operator -(Fraccion r){
    Fraccion result;
    
    result.num = this->num * r.den - this->den * r.num;
    result.den = this->den * r.den;
    return result;
}

Fraccion Fraccion :: operator -(int n){
    Fraccion result;
    result.num = this->num - this->den * n;
    result.den = this->den;
    return result;
}

Fraccion Fraccion :: operator *(Fraccion r){
    Fraccion result;
    
    result.num = this->num * r.num;
    result.den = this->den * r.den;
    return result;
}

Fraccion Fraccion :: operator *(int n){
    Fraccion result;
    
    result.num = this->num * n;
    result.den = this->den;
    return result;
}

Fraccion Fraccion :: operator /(Fraccion r){
    Fraccion result;
    
    result.num = this->num * r.den;
    result.den = this->den * r.num;
    return result;
}


Fraccion Fraccion :: operator /(int n){
    Fraccion result;
    
    result.num = this->num;
    result.den = this->den*n;
    return result;
}

void Fraccion::setnum(int nx){
    num=nx;    
}

void Fraccion::setden(int nd){
    den=nd;    
    if(nd==0){
     cout<<"\n El denominador no puede ser 0.\n Origina una indeterminacion, por lo tanto se asginara el valor 1 ";
     den=1;
    }
    else{
        den=nd;
    }
}


int main(){
    char res;
    int x,y;
    int r;
    Fraccion f1,f2;
    
    
    do{
        cout<<"\nIngrese el numerador de la primera fraccion: ";
        cin>>x;
        
        cout<<"\nIngrese el denominador de la primera fraccion: ";
        cin>>y;
        
        f1.setnum(x);
        f1.setden(y);
        
        
        cout<<"\nIngrese el numerador de la segunda fraccion: ";
        cin>>x;
        
        cout<<"\nIngrese el denominador de la segunda fraccion: ";
        cin>>y;
        
        f2.setnum(x);
        f2.setden(y);
        
        
        f1.imprime();
        cout << " + ";
        f2.imprime();
        cout << " = ";
        (f1 + f2).imprime();
        
        cout<<endl;
        
        f1.imprime();
        cout << " - ";
        f2.imprime();
        cout << " = ";
        (f1 - f2).imprime();
        
        cout<<endl;
        
        f1.imprime();
        cout << " * ";
        f2.imprime();
        cout << " = ";
        (f1 * f2).imprime();
        
        cout<<endl;
        
        f1.imprime();
        cout << " / ";
        f2.imprime();
        cout << " = ";
        (f1 / f2).imprime();
        
        cout<<"\n Dar un numero entero para hacer las operaciones a la primera fraccion: ";
        cin>>r;
        
        f1.imprime();
        cout << " + "<<r;
        cout << " = ";
        (f1 + r).imprime();
        
        cout<<endl;
        
        
        cout<< r << " + ";
        f1.imprime();
        cout << " = ";
        (r + f1).imprime();
        
        cout<<endl;
        
        f1.imprime();
        cout << " - "<<r;
        cout << " = ";
        (f1 - r).imprime();
        
        cout<<endl;
        
        f1.imprime();
        cout << " * "<<r;
        cout << " = ";
        (f1 * r).imprime();
        
        cout<<endl;
        
        f1.imprime();
        cout << " / "<<r;
        cout << " = ";
        (f1 / r).imprime();
    
        
        
        cout<<"\n Deseas continuar?: ";
        cin>>res;    
    }while(res == 's' || res =='S');
    
    return 0;
    
}
```
