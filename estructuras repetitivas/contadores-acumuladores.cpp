#include<iostream>

using namespace std;

int main(){

    int contador = 0, acumulador=0;
    cout<<acumulador<<endl;

    while(contador<=10){
        cout<<contador<<endl;
        contador++;
        acumulador = acumulador + contador;
    }
    cout<<"contador "<<contador<<endl;
    cout<<"el valor de acumulador es "<<acumulador<<endl;



    return 0;
}