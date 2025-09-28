#include <iostream>
#include <fstream>

using namespace std;


struct persona{ 
    char nombre[8];
    int edad;
};


int main(){
    persona p = {"efrainn", 23};

    /* archivos binarios */
    ofstream salida;
    cout<<sizeof(persona)<<endl;
    salida.open("data.bin",ios::binary);
    /* 

    el proceso de escritura es desde memoria --> archivo
    (es byte por byte)
    1.- desde que punto de la memoria voy a empezar el traspaso 
    2.- cuantos bytes voy a pasar 

     */
    
    /* 1er parametro : un puntero de tipo char que guarde el byte de inicio de registro
       2do parametro : cuantos bytes voy a pasar 
       */
    
    salida.write((char*)&p,13);
    salida.close();
    return 0;

}