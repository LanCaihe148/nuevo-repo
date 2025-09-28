#include<iostream>
#include<ctime>
#include<stdlib.h>


using namespace std;

void esperar(int segundos){
    clock_t inicio = clock(); //guarda el tiempo de inicio
    while ((clock()-inicio) / CLOCKS_PER_SEC < segundos); //espera hasta que pasen los segundos
}

int main(){



    system("cls");

    srand(time(NULL));
    int numero=1+(rand()%10);
    int opcion;

    cout<<"escribe el numero que estoy pensando entre el 1 al 10: ";
    cin>>opcion;

   

    while(numero!=opcion){
        if(opcion>10){
            cout<<"Numero invalido. porfavor escribe un numero del 1 al 10."<<endl;
        }
        cout<<"No has adivinado. Sigue intentando."<<endl;
        esperar(2);
        system("cls");
        cout<<"Cual es el numero que estoy pensando:";
        cin>>opcion;
    }

    cout<<"Felicidades, adivinaste el numero en el que estoy pensando. el numero es: "<<numero<<endl;

    

    return 0;
}
