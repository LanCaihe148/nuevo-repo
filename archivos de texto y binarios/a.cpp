#include <iostream>

using namespace std;

float CalcularArea(float, float, float);
float CalcularAreaFuncion(float, float, float);

int main(){
    float a, b, c;

    cout << "Digite el valor de la base mayor: ";
    cin >> a;
    cout << "Digite el valor de la base menor: ";
    cin >> b;
    cout << "Digite el valor de la altura: ";
    cin >> c;

    cout << "El resultado es " << CalcularArea(a, b, c) << endl;

    return 0;
}

float CalcularAreaFuncion(float a, float b, float f){
    cout<<"Digita el rango de el calculo de tu funcion: ";
    cin>>a;
    cin>>b;
    cout<<"ahora digita tu funcion: ";
    cin>>f;
    for(int i=a; i<b; i++){
        f=
    }

}

float CalcularArea(float a, float b, float c){
    float resultado = ((a + b) * c) / 2;
    return resultado;
}
