#include <iostream>
#include <stdlib.h>

using namespace std;


class Rectangulo{ 
    private: 
        int largo;
        int ancho;

    public:
        Rectangulo(int, int);
        void perimetro();
        void area();
    
};

Rectangulo::Rectangulo(int _largo, int _ancho){
    largo = _largo;
    ancho = _ancho;
}

void Rectangulo::perimetro(){
    cout<<"El perimetro de el rectangulo es "<<largo*2 + ancho*2<<endl;
}

void Rectangulo::area(){
    cout<<"El area del rectangulo es "<<largo * ancho<<endl;
}


int main(){

    Rectangulo r1(40, 40);
    r1.perimetro();
    r1.area();

    return 0;
}