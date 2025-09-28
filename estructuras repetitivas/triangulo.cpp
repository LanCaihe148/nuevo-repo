#include<iostream>

using namespace std;

int main(){

    int N;
    cout<<"ingrese el size de la base del triangulo rectangulo: ";
    cin>>N;

    for(int i=1; i<=N; i++){
        for(int e=1; e<=i; e++){
            cout<<"&";
        }
        cout<<endl;
    }

    return 0;
}