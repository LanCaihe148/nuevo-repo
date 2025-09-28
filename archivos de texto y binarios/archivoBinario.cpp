#include <iostream>
#include <fstream>

using namespace std;


struct persona{ 
    char nombre[8];
    int edad;
};


int main(){


    persona p;
    ifstream entrada;
    entrada.open("data.bin",ios::binary);
    while(!entrada.eof()){
        entrada.read((char*)&p,sizeof(persona));
        cout<<
    
    }

    entrada.close();



    
    return 0;
}