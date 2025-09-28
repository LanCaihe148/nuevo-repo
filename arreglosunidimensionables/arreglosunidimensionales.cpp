#include<iostream>

using namespace std;

int main(){
    /**arreglos unidimensionables */

    int arreglo1[10]; /*declaracion*/
    int arreglo2[]={1,2,3,4,5};/*asignacion*/

    for(int i=0; i<10;i++){
        cout<<"indice"<<i<<":";
        cin>>arreglo1[i];

    }

    for(int i=0; i<10;i++){
        cout<<arreglo1[i]<<" ";

    }
    
    /*el primer elemento tiene indice 0*/
    /*el ultimo elemento tiene indice n-1*/
   /* cout<<arreglo2[0]<<endl;
    cout<<arreglo2[4]<<endl;
    return 0;*/
}