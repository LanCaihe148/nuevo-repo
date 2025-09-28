#include<iostream>

using namespace std;

int main(){

    /* buffer de entrada */

    char nombre[25];
    int edad; 
    
    cout<<"ingresa tu edad: ";
    cin>>edad; 
    cin.ignore(); /* ignora el primer caracter en el buffer de entrada como \n o enter*/
    cout<<"ingresa tu nombre: ";
    cin.getline(nombre, 25);

    cout<<"te llamas "<<nombre<<" y tu edad es "<<edad<<endl;

    return 0;
}