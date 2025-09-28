#include<iostream>

using namespace std;

int main(){

    int numero = 5;

    /* estructura precondicional */
    while (numero == 5){   //mientras que
        cout<<"ciclo while"<<endl;
    }

    /* post condicional */
    do{//hacer
        cout<<"ciclo do while"<<endl;
    }while(numero==5);//mientras (condicion)



    return 0;
}