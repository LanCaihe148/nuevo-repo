#include<iostream> 
using namespace std;

int main(){


    /* Indireccion 
        * -> indireccion -> dentro de la direccion 
    */

    int var = 10*10;
    int *puntero = &var; /* 4 bytes */
    cout<<"el valor de var es "<<*puntero<<endl;

    return 0;
}