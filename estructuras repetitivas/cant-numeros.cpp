#include <iostream>

using namespace std;

int main(){

    int numero, contador=0;

    cout<<"ingrese el numero: ";
    cin>>numero;

    do{
        numero = numero/10;
        contador++;
    }while(numero!=0);

    cout<<"la cantidad de digitos es "<<contador<<endl;



    return 0;
}