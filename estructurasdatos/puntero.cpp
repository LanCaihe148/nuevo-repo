#include <iostream>

using namespace std;

int main(){

    /* punteros 
    * -> declaracion de puntero 
    & -> direccion de ... 
    partes de la variable 
        nombre y tipo
        contenido 
        direccion de memoria
    */
   system("cls");

    int var = 100;
    int *puntero = &var;
    cout<<"contenido de var "<<var<<endl; /* muestro al contenido de la variable */
    cout<<"direccion de var "<<&var<<endl; /* muestro la direccion de la variable */
    cout<<endl;
    cout<<"contenido del puntero "<<puntero<<endl;
    cout<<"direccion de puntero "<<&puntero<<endl;
    

    return 0;
}