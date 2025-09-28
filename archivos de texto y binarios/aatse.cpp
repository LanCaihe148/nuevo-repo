#include <iostream>
#include <fstream>

using namespace std;

int main(){
    ofstream animal; 
    
    char asinom[50];
    animal<<"l"<<+2;

    if(animal.good()){
        cout<<"el archivo esta en buen estado"<<endl;
        cout<<endl;
    }else{
        cout<<"el archivo no esta en buen estado"<<endl;
        cout<<endl;
    }

    if(animal.bad()){
        cout<<"el archivo no se concreto con exito y esta apunto de abortar.";
    }
    
    return 0;
}