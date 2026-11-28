# Plantilla `Matrix<tipo>`

**Clase:** Lunes 05/10/2026 · mensaje de las 12:46 p. m.

Genericidad con `template` y matrices de `int`, `float` y `char`. Usa las macros `n` y `m` para las dimensiones.

## Correcciones

- Sin cambios: compila y corre tal como se escribió en clase.

## Código

```cpp
//Programacion Orientada a Objetos
#include<iostream>
#define n 3
#define m 3


using namespace std;

template <class tipo> class Matrix{
    private:
        tipo mat[n][m];
    public:
        Matrix(){
            for(int i=0; i<n; i++){
                for(int j=0; j<m; j++){
                    mat[i][j]=0;
                }
            }
        }
        void llenaMatrix();
        void imprimeMatrix();
};

template <class tipo> void Matrix <tipo>::llenaMatrix(){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<"["<<i<<"]["<<j<<"]: ";
            cin>> mat[i][j];
        }
    }
}

template <class tipo> void Matrix <tipo>::imprimeMatrix(){
    cout<<endl;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<"["<<mat[i][j]<<"]";
        }
        cout<<endl;
    }
}

int main(){
    Matrix <int> A;
    Matrix <float> B;
    Matrix <char> C;
    
    A.llenaMatrix();
    A.imprimeMatrix();
    B.llenaMatrix();
    B.imprimeMatrix();
    C.llenaMatrix();
    C.imprimeMatrix();
    
    return 0;
}
```
