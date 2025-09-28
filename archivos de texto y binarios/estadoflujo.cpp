#include <iostream>
#include <fstream>

using namespace std;

int main(){

    ifstream entrada;
    entrada.open("archivo.txt"); /* si fuera ("data.txt") la salida mostraria archivo en mal estado por que data.txt no existe */
    if(entrada.good()){
        cout<<"archivo en buen estado "<<endl;
    }else{
        cout<<"archivo en mal estado"<<endl;
    }

    return 0;
}