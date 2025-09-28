#include<iostream>

using namespace std;

int numerosamigos(int a){
    for(int i=0;i%a > a;i++){
        cout<<i<<" ";
    }
}

int main(){

    system("cls");

    int a, b;

    cout<<"digite los numeros que quiera saber si son amigos o no: ";
    cin>>a;
    cout<<":";
    cin>>b;

    cout<<"los divisores del primero son "<<numerosamigos(a);

    



    return 0;
}