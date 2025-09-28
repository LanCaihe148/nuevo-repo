#include <iostream>
#include <fstream>

using namespace std;


struct persona
{
    char nombre[8];
    int edad;
};

int main(){

    persona p;

    ifstream entrada;
    entrada.open("data.bin", ios::binary);
    entrada.read((char*)&p, sizeof(persona));
    cout<<p.nombre<<endl;
    cout<<p.edad<<endl;
    while(!entrada.eof()){
        entrada.read((char*)&p, sizeof(persona));
    
        cout<<p.nombre<<endl;
        cout<<p.edad<<endl;
        
    }
    entrada.close();

    return 0;
}