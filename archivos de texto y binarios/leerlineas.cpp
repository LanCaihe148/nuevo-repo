#include <iostream>
#include <fstream>

using namespace std;

int main(){

    ifstream entrada;
    char linea[256];
    entrada.open("archivo.txt");
    if(entrada.good()){
        cout<<"archivo en buen estado"<<endl;
        while(!entrada.eof()){
            entrada.getline(linea, 256);
            cout<<linea<<endl;
        }
    }else{
        cout<<"no se puede leer"<<endl;
    }
    
    return 0;
}