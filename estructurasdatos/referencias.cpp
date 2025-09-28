#include <iostream>

using namespace std;

int main(){
    /* Referencia 
        & -> operador de referencia 
    */
   system("cls");
   int var = 100;
   int& referencia = var;
   cout<<"el contenido de var es "<<var<<endl;
   cout<<"La direccion de var es "<<&var<<endl;
   cout<<endl;
   cout<<"el contenido de referencia es "<<referencia<<endl;
   cout<<"La direccion de referencia es "<<&referencia<<endl;
   cout<<endl;
    return 0;
}