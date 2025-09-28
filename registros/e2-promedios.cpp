#include<iostream>

using namespace std;

struct alumno
{
    char nombre[30];
    float nota1,nota2,nota3;
    float promedio;
};

void llenarAlumnos(alumno[],int);
void mostrarAlumnos(alumno[],int);
void ordenarPromedios(alumno[],int);



int main(){


    system("cls");

    alumno alumnos[30];
    int n = 4;

    llenarAlumnos(alumnos, n);
    ordenarPromedios(alumnos, n);
    mostrarAlumnos(alumnos, n);

    
    return 0;
}



void llenarAlumnos(alumno A[],int N){
    for(int i=0;i<N;i++){
        cout<<"Alumno "<<i+1<<endl;
        cout<<"Nombre: ";
        cin.getline(A[i].nombre,30);
        cout<<"Nota 1 : ";
        cin>>A[i].nota1;
        cin.ignore();

        system("cls");

        cout<<"Nota 2 : ";
        cin>>A[i].nota2;
        cin.ignore();

        system("cls");

        cout<<"Nota 3 : ";
        cin>>A[i].nota3;
        cin.ignore();
        cout<<endl;
        A[i].promedio = (A[i].nota1 + A[i].nota2 + A[i].nota3) / 3;

        system("cls");
    }
}


void mostrarAlumnos(alumno A[],int N){
    for(int i=0;i<N;i++){
        cout<<"  Nombre :"<<A[i].nombre<<endl;
        cout<<"  Nota 1 :"<<A[i].nota1<<endl;
        cout<<"  Nota 2 :"<<A[i].nota2<<endl;
        cout<<"  Nota 3 :"<<A[i].nota3<<endl;
        cout<<"Promedio :"<<A[i].promedio<<endl;
    }
}


void ordenarPromedios(alumno A[],int N){
    for(int i=1;i<N;i++){
        for(int j=0;j<N-1;j++){
            if(A[j].promedio < A[j + 1].promedio){
                alumno aux = A[j];
                A[j] = A[j+1];
                A[j + 1] = aux;
            }
        }
    }
}

