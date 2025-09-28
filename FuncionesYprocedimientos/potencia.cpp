#include<iostream>

using namespace std;


int potencia(int valor, int exponente);
int main(){


    system("cls");  

    cout<<potencia(7,7)<<endl;
    return 0;
}

int potencia(int valor,int exponente){
    int acumulador = 1;
    for(int i=1;i<=exponente;i++){
        acumulador=acumulador*valor;
    }
    return acumulador;
}