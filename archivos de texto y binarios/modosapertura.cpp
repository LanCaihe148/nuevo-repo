#include <iostream>
#include <fstream>

using namespace std;


int main(){

    ofstream salida;
    salida.open("archivo.txt", ios::app);
    salida<<"Linea 1"<<endl;
    salida<<"Linea 2"<<endl;
    salida<<"Linea 3"<<endl;
    salida.close();

    return 0;
}