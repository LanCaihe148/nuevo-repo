#include <iostream>
using namespace std;

void cambiarCien(int*);


int main(){
    system("cls");

    int numero = 5;
    cout<<"antes del procedimiento : "<<numero<<endl;
    cambiarCien(&numero);
    cout<<"despues del procedimiento : "<<numero<<endl;
    return 0;
}
/* paso de punteros 
    int *a = numero;
*/

void cambiarCien(int *a){
    *a = 100;
}