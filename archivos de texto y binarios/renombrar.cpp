#include <iostream>
#include <fstream>

using namespace std;

int main(){
    /** if(rename("atse.cpp","aatse.cpp")==0){
        cout<<"el archivo se renombro con exito"<<endl;
    }else{
        cout<<"no se pudo renombrar"<<endl;
    }
    **/
   if(remove("elvicgay.txt")==0){
    cout<<"el archivo se elimino con exito";
   }else{
    cout<<"no se pudo eliminar";
   }
    return 0;
}