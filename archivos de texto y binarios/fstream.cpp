#include <iostream>
#include <fstream>

using namespace std;

int main(){

    cout<<"Hola mundo.";
    ofstream pendejo;
    
    pendejo.open("elvicgay.txt");
    pendejo<<"hola mundo";
    
    return 0;
}