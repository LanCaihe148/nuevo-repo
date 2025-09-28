#include <iostream>

using namespace std;


int fibo(int n){
    int n1=0, n2=1, n3;
    for(int j;j<n;j++){
        cout<<n1+n2;
        n1=n2;
        n2=+n1;
    }
}


int main(){

    int n;

    cout<<"digita cuantos numeros de la secuencia fibo quieres:";
    cin>>n;
    fibo(n);

    return 0;
}