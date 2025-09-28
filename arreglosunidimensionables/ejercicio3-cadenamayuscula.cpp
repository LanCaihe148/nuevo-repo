#include<iostream>

using namespace std;

int main(){

    /* lea lsu nombre en minuscula y muestre por consola en mayuscula */

    char nombre[40];

    cout<<"ingresa tu nombre: ";
    cin.getline(nombre, 40);

    for (int i = 0;nombre[i]; i++) {
        nombre[i] = toupper(nombre[i]);
    }

    cout<<"tu nombre en mayusculas es "<<nombre;

    return 0;
}