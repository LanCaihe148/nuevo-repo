#include<iostream>
#define MAX 5
using namespace std;

int main(){

    int arreglo1[MAX], arreglo2[MAX], arreglo3[MAX];
    cout<<"arreglo 1"<<endl;
    for(int i=0; i<MAX;i++){
        cout<<"indice "<<i<<" :";
        cin>>arreglo1[i];
    }
    
    cout<<"arreglo2"<<endl;
    for(int i=0; i<MAX;i++){
        cout<<"indice "<<i<<" :";
        cin>>arreglo2[i];
    }

    cout<<"arreglo resultante"<<endl;
    for(int i=0; i<MAX;i++){
        arreglo3[i] = arreglo1[i]*arreglo2[i];
    }

    for(int i=0; i<MAX;i++){
        cout<<arreglo3[i]<<" ";
    }
    return 0;
}