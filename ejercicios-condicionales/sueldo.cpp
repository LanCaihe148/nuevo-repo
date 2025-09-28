#include<iostream>

using namespace std;


int main(){

    float sueldo;
    char categoria, condicion;

    cout<<"categoria: ";
    cin>>categoria;
    cout<<"condicion: ";
    cin>>condicion;
    cout<<"sueldo: ";
    cin>>sueldo;

    if (condicion == 'E'){
        switch(categoria){
            case 'A': sueldo = sueldo*1.20;
            break;
            case 'B': sueldo = sueldo*1.18;
            break;
            case 'C': sueldo = sueldo*1.15;
            break;
            case 'D': sueldo = sueldo*1.12;
            break;
        }
        sueldo = sueldo*0.94;
    }else if(condicion == 'N'){
        switch(categoria){
            case 'A': sueldo = sueldo*1.17;
            break;
            case 'B': sueldo = sueldo*1.15;
            break;
            case 'C': sueldo = sueldo*1.14;
            break;
            case 'D': sueldo = sueldo*1.10;
            break;
        }
        sueldo = sueldo*0.96;
    }


    cout<<"el sueldo final es "<<sueldo;

    return 0;
}