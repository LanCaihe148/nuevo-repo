#include<iostream>

using namespace std;


struct proveedor{
    char nombre[30];
    int cantidadVendida;
    float precioUnitario;
    float importe;
};


void llenarProveedores(proveedor[],int );
proveedor buscarmasCaro(proveedor[], int );
proveedor buscarmasBarato(proveedor[], int );
void mostrarProveedor(proveedor);

int main(){

    system("cls");

    proveedor proveedores[30], masbarato, mascaro;

    int n = 5;
    
    llenarProveedores(proveedores,n);
    masbarato = buscarmasBarato(proveedores,n);
    mascaro = buscarmasCaro(proveedores,n);
    system("cls");
    cout<<"PROVEEDOR MAS BARATO"<<endl;
    mostrarProveedor(masbarato);
    cout<<"PROVEEDOR MAS CARO"<<endl;
    mostrarProveedor(mascaro);





    return 0;
}

void llenarProveedores(proveedor A[],int N){
    for(int i=0; i<N; i++){
        cout<<"proveedor "<<i+1<<endl;
        cout<<"nombre: ";
        cin.getline(A[i].nombre,30);
        cout<<"cantidad vendida:";
        cin>>A[i].cantidadVendida;
        cin.ignore();
        cout<<"precio unitario: ";
        cin>>A[i].precioUnitario;
        cin.ignore();
        A[i].precioUnitario = A[i].precioUnitario*A[i].cantidadVendida;
    }
}

proveedor buscarmasCaro(proveedor A[], int N){
    proveedor masCaro = A[0];
    for(int i=1;i<N;i++){
        if(A[i].precioUnitario > masCaro.precioUnitario){
            masCaro = A[i];
        }
    }
    return masCaro;

}

proveedor buscarmasBarato(proveedor A[], int N){
    proveedor masBarato = A[0];
    for(int i=1;i<N;i++){
        if(A[i].precioUnitario < masBarato.precioUnitario){
            masBarato = A[i];
        }
    }
    return masBarato;
}

void mostrarProveedor(proveedor p){
    cout<<"               nombre : "<<p.nombre<<endl;
    cout<<"      precio unitario : "<<p.precioUnitario<<endl;
    cout<<"     cantidad vendida : "<<p.cantidadVendida<<endl;
    cout<<"              importe :"<<p.importe<<endl;
}