#include <iostream>
#include <cstdlib>
#include <time.h>

using namespace std;

int main(){
    system("cls");
    srand(time(0));
    int ppt = rand()%3+1;
    int opcion;

    cout<<"Bienvenido al juego de piedra papel o tijeras, puedes elegir entre piedra(1), papel(2), o tijera(3). \n opcion: ";
    cin>>opcion;

    switch(opcion){
        case 1:
        cout<<"Tu:"<<endl;
        cout<<endl; 
        cout<<"         ___"<<endl;
        cout<<"--------/   \\__"<<endl;
        cout<<"          |=/ 0__|"<<endl; 
        cout<<"              0__|"<<endl;
        cout<<"              0__|"<<endl;
        cout<<"--------------0__|"<<endl; break;
        case 2: 
        cout<<"Tu:"<<endl;
        cout<<endl; 
        cout<<"         ___"<<endl;
        cout<<"--------/   \\_______"<<endl;
        cout<<"          | / _______|"<<endl; 
        cout<<"              _______|"<<endl;
        cout<<"              _______|"<<endl;
        cout<<"------------\\_______|"<<endl; break;
        case 3: 
        cout<<"Tu:"<<endl;
        cout<<endl; 
        cout<<"         ___"<<endl;
        cout<<"--------/   \\_______"<<endl;
        cout<<"          | / _______|"<<endl; 
        cout<<"              \\_____"<<endl;
        cout<<"              _______|"<<endl;
        cout<<"              __|"<<endl;
        cout<<"--------------__|"<<endl; break;
    }

    switch(ppt){
        case 1: 
        cout<<"Maquina:"<<endl;
        cout<<endl;
        cout<<"         ___"<<endl;
        cout<<"--------/   \\__"<<endl;
        cout<<"          |=/ 0__|"<<endl; 
        cout<<"              0__|"<<endl;
        cout<<"              0__|"<<endl;
        cout<<"--------------0__|"<<endl; break;
        case 2: 
        cout<<"Maquina:"<<endl;
        cout<<endl;
        cout<<"         ___"<<endl;
        cout<<"--------/   \\_______"<<endl;
        cout<<"          |=/ _______|"<<endl; 
        cout<<"              _______|"<<endl;
        cout<<"              _______|"<<endl;
        cout<<"------------\\_______|"<<endl; break;
        case 3: 
        cout<<"Maquina:"<<endl;
        cout<<endl;
        cout<<"         ___"<<endl;
        cout<<"        /   \\_______"<<endl;
        cout<<"_______/  | / _______|"<<endl; 
        cout<<"              \\_____"<<endl;
        cout<<"              _______|"<<endl;
        cout<<"              __|"<<endl;
        cout<<"--------------__|"<<endl; break;
    }


    return 0;
}