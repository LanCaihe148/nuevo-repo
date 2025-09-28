#include<iostream> 

using namespace std;

int main(){

    system("cls");

    int arreglo[10];
    int menor;

    for(int i=0;i<10;i++){
        cout<<"ingrese el valor del indice "<<i<<" :";
        cin>>arreglo[i];
    }

    menor = 0;
    for(int i=1; i<10;i++ ){
        if(arreglo[i] <arreglo[menor]){
            menor= arreglo[i];
        }
    }

    cout<<"el menor elemento es "<<arreglo[menor]<<" con el indice "<<menor<<endl;
    return 0;
}