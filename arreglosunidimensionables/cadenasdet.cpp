#include<iostream>

using namespace std;

int main(){

    system("cls");

    /* cadenas de texto */
    char cadena1[] = "GIANMARCO TANTARUNA";
    char cadena2[] = {'h','g','f'}; /* se imprimen todos los caracteres juntos */
    char cadena3[30];

    cout<<"ingrese una cadena: ";
    cin.getline(cadena3, 30); /* cin<<variable solo lee hasta que hay un espacio en blando y deja de leer, en cambio cin.getline lee toda la linea */
    cout<<"la cadena es "<<cadena3<<endl;


    return 0;
}