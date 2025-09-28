#include<iostream>
#define MAX 100
using namespace std;

int main(){
    system("cls");

    int arreglo1[MAX], arreglo2[MAX], arreglo3[MAX*2];
    int n1,n2,n3,e;

   

    do{
        cout<<"ingrese la cantidad de elementos del arreglo1: ";
        cin>>n1;
        if(n1>MAX || n1<=0){
            cout<<"Limite no permite esa cantidad de arreglos "<<endl;
        }
    }while(n1>MAX || n1<=0);
    

    for(int i=0;i<n1;i++){
        cout<<"elemento del indice "<<i<<" :";
        cin>>arreglo1[i];
    }

    do{
        cout<<"ingrese la cantidad de elementos del arreglo2: ";
        cin>>n2;
    }while(n2>MAX || n2<=0);
    
    for(int i=0;i<n2;i++){
        cout<<"elemento del indice "<<i<<" :";
        cin>>arreglo2[i];
    }

    cout<<"arreglo formado "<<endl;
    e = 0;
    n3=n1+n2;
    for(int i=0; i<n1;i++){
        arreglo3[e] = arreglo1[i];
        e++;
    }
    for(int i=0; i<n2;i++){
        arreglo3[e] = arreglo2[i];
        e++;
    }

    for(int i=0; i<n3;i++){
        cout<<arreglo3[i]<<" ";
    }
    return 0;
}