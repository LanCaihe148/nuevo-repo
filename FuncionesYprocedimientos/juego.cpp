#include<iostream>

using namespace std;


float sumar(int a, int b);
float restar(int a, int b);
float multi(int a, int b);
float dividir(int a, int b);
float npotencia(int a, int b);

float sumar(int a, int b){
    return a+b;
}

float restar(int a, int b){
    return a-b;
}

float multi(int a, int b){
    return a*b;
}

float dividir(int a, int b){
    return a/b;
}

float npotencia(int a, int b){
    return a^b;
}

int main(){

    int opcion, n1,n2;
    float op;
    cout<<"Bienvenido a la calculadora de c++ \n";
    cout<<"Digita la operacion que deseas realizar \n";
    cout<<"1. Suma.\n";
    cout<<"2. Resta.\n";
    cout<<"3. Multiplicacion.\n";
    cout<<"4. Division.\n";
    cout<<"5. Numero a la potencia.\n";
    cout<<"Opcion: ";
    cin>>opcion;

    switch(opcion){
        case 1: 
        cout<<"Digita que numeros quieres sumar:";
        cin>>n1;
        cin>>n2;
        cout<<"La suma de "<<n1<<" y "<<n2<<" es "<<sumar(n1,n2);
        break;
        case 2: 
        cout<<"Digita que numeros quieres restar:";
        cin>>n1;
        cin>>n2;
        cout<<"La resta de "<<n1<<" y "<<n2<<" es "<<restar(n1,n2);
        break;
        case 3:
        cout<<"Digita que numeros quieres multiplicar:";
        cin>>n1;
        cin>>n2;
        cout<<"La multiplicacion de "<<n1<<" y "<<n2<<" es "<<multi(n1,n2);
        break;
        case 4:
        cout<<"Digita que numeros quieres dividir:";
        cin>>n1;
        cin>>n2;
        cout<<"La division de "<<n1<<" y "<<n2<<" es "<<dividir(n1,n2);;
        break;
        case 5:
        cout<<"Digita que numero quieres elevar:";
        cin>>n1;
        cout<<"A la potencia: ";
        cin>>n2;
        cout<<"La operacion de "<<n1<<" a la potencia "<<n2<<" es "<<npotencia(n1,n2);;
        break;
    }



    return 0;
}
