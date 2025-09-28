#include<iostream>

using namespace std;

int main(){

    float numero, suma;
   

    do{
        cout<<"ingresa un numero: ";
        cin>>numero;
        if(numero>=0){
            suma = suma + numero;
        }
       
    }
    while(numero>=0);

    cout<<"la suma es "<<suma;

    return 0;
}