#include <iostream>

using namespace std;

struct probabilidad
{
    int casosFavorables;
    int posiblesResultados;
    float resultado;
};


float llenarProbabilidad(probabilidad [], int);

float calcularProbabilidad(probabilidad [], int);

float mostrarCalculos(probabilidad [], int);

int main(){

    system("cls");

    probabilidad prob[30];
    int N;

    cout<<"Cuantos eventos quieres calcular : ";
    cin>>N;

    llenarProbabilidad(prob, N);
    calcularProbabilidad(prob, N);
    /* mostrarCalculos(prob, N); */
    for(int i=0;i<N;i++){
        cout<<3/6;
    }


    return 0;
}



float llenarProbabilidad(probabilidad A[], int N){
    for(int i=0; i<N ; i++){
        cout<<"Evento "<<i+1<<endl;
        cout<<"Inserte la cantidad de los casos favorables del evento "<<i+1<<" : ";
        cin>>A[i].casosFavorables;
        cout<<"Ahora inserte la cantidad de posibles resultados del evento "<<i+1<<" : ";
        cin>>A[i].posiblesResultados;
        cout<<endl;
    }
}

float calcularProbabilidad(probabilidad A[], int N){
    for(int i=0; i<N ; i++){
        A[i].resultado = (A[i].casosFavorables) / (A[i].posiblesResultados);
        
    }  
    
}

/*float mostrarCalculos(probabilidad A[], int p){
    for(int i=0; i<p;i++){
        cout<<"La posibilidad de que el evento "<<i+1<<" suceda es de "<< A[i].resultado;
    }

} */