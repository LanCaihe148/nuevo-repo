#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdlib>
#include <conio.h>
#include <stdlib.h>

using namespace std;
const char DIR_ARCHIVO[] = "contactos.dat";

class persona {
    private:
        int edad;
        string nombre;
};

class Contacto
{
    public: 
    char nombre[30];
    char apellido[45];
    int edad;
    char correo[45];
};

/************************ FUNCIONES DEL PROGRAMA ************************/

void ingresarContacto(Contacto c);
Contacto leerContacto();
bool ExisteContacto(char nombre[], char apellido[]);
Contacto buscarContacto(char nombre[], char apellido[]);
void MostrarContacto(Contacto c);
void listarContactos();
void eliminarContacto(char nombre[], char apellido[]);
void actualizarContacto(char nombre[], char apellido[]);

/*************************************************************************/

/************************ FUNCIONES PARA EL MENU *************************/

void menuIngresar();
void menuBuscar();
void menuListado();
void menuEliminar();
void menuActualizar();

/*************************************************************************/
int main(){
   
    int op;
    do{
    system("cls");
    cout<<"\t\t\t\t                AGENDA "<<endl;
    cout<<"\t\t\t INGRESAR CONTACTO .....................[1]"<<endl;
    cout<<"\t\t\t BUSCAR CONTACTO .......................[2]"<<endl;
    cout<<"\t\t\t LISTAR CONTACTOS ......................[3]"<<endl;
    cout<<"\t\t\t ELIMINAR CONTACTOS ....................[4]"<<endl;
    cout<<"\t\t\t ACTUALIZAR CONTACTOS ..................[5]"<<endl;
    cout<<"\t\t\t SALIR .................................[6]"<<endl;
    cout<<"\t\t\t OPCION A ELEGIR: ";
    cin>>op;    
    cin.ignore();
    switch(op){
        case 1 : system("cls");
                 menuIngresar();
                 break;
        case 2 : system("cls");
                 menuBuscar();
                 break;
        case 3 : system("cls");
                 menuListado();
                 break;
        case 4 : system("cls");
                 menuEliminar();
                 break;
        case 5 : system("cls");
                 menuActualizar();
                 break;
        case 6 : break;
        default : cout<<"OPCION NO VALIDA"<<endl;
        }
    
    }while(op!=6);
    
    

    return 0;
}
 


// funcion para ingresar el contacto que apunta a la direccion de el parametro Contacto c usando el tamano de la estructura Contacto, usando ios::binary para que cada dato nuevo que entre se agregue al final y no se reescriban los datos ya escrito.
void ingresarContacto(Contacto c){ 
    ofstream salida;
    salida.open(DIR_ARCHIVO, ios::binary | ios::app); 
    salida.write((char*)&c, sizeof(Contacto));
    salida.close();
}

// Funcion que ingresa datos estructurados a el archivo contactos.dat 
Contacto leerContacto(){
    Contacto c;
    cout<<"\t\tNombre   : ";
    cin.getline(c.nombre,30);
    cout<<"\t\tApellido : ";
    cin.getline(c.apellido,45);
    cout<<"\t\tEdad     : ";
    cin>>c.edad;
    cin.ignore();
    cout<<"\t\tCorreo   : ";
    cin.getline(c.correo,45);
    return c;       
}

bool ExisteContacto(char nombre[], char apellido[]){
    Contacto c;
    ifstream entrada;
    entrada.open(DIR_ARCHIVO, ios::binary);
    if(entrada.good()){
        while(entrada.read((char*)&c,sizeof(Contacto))){
            /* string comparation -> comparacion de cadena */
            if(strcmp(nombre,c.nombre) == 0 && strcmp(apellido,c.apellido)== 0){
                entrada.close();
                return true;
            }
        }
        entrada.close();
        return false;
    }
    else{
        entrada.close();
        return false;
    }
}

Contacto buscarContacto(char nombre[], char apellido[]){
    Contacto c;
    ifstream e;
    e.open(DIR_ARCHIVO, ios::binary);
    if(e.good()){
        while(e.read((char*)&c,sizeof(Contacto))){
            /* string comparation -> comparacion de cadena*/
            if(strcmp(nombre,c.nombre) == 0 && strcmp(apellido,c.apellido)== 0){
                e.close();
                return c;
            }
        }
    }
    else{
        e.close();
        return c;
    }
}

void MostrarContacto(Contacto c){
    cout<<endl;
    cout<<"\t\t\t Nombre   : "<<c.nombre<<endl;
    cout<<"\t\t\t Apellido : "<<c.apellido<<endl;
    cout<<"\t\t\t Edad     : "<<c.edad<<endl;
    cout<<"\t\t\t Correo   : "<<c.correo<<endl;
    cout<<endl;
}

void listarContactos(){
    ifstream entrada;
    entrada.open(DIR_ARCHIVO, ios::binary);
    Contacto c;
    if(entrada.good()){
        while(entrada.read((char*)&c, sizeof(Contacto))){
            MostrarContacto(c);
        }
        
    }
    else{
        cout<<"no se puede leer el archivo"<<endl;
    }

    entrada.close();
}

void eliminarContacto(char nombre[], char apellido[]){
    ifstream entrada;
    ofstream temporal;
    entrada.open(DIR_ARCHIVO, ios::binary);
    temporal.open("temp.dat", ios::binary);
    Contacto c;
    if(entrada.good()){
        while(entrada.read((char*)&c, sizeof(Contacto))){
            if(strcmp(nombre,c.nombre) != 0 || strcmp(apellido,c.apellido) != 0){
                temporal.write((char*)&c, sizeof(Contacto));
            }
        }
        
    }
    entrada.close();
    temporal.close();
    remove(DIR_ARCHIVO);
    rename("temp.dat", DIR_ARCHIVO);
   
}

void actualizarContacto(char nombre[], char apellido[]){
    ifstream entrada;
    ofstream temporal;
    entrada.open(DIR_ARCHIVO, ios::binary);
    temporal.open("temp.dat", ios::binary);
    Contacto c;
    if(entrada.good()){
        while(entrada.read((char*)&c, sizeof(Contacto))){
            if(strcmp(nombre,c.nombre) ==0 && strcmp(apellido,c.apellido) == 0){
                Contacto actualizado = leerContacto();

                temporal.write((char*)&actualizado, sizeof(Contacto));
            }
            else{
                temporal.write((char*)&c,sizeof(Contacto));
            }
        }
        
    }
    entrada.close();
    temporal.close();
    remove(DIR_ARCHIVO);
    rename("temp.dat", DIR_ARCHIVO);
}

void menuIngresar(){
    cout<<"\t\t\t\t INGRESO DEL NUEVO CONTACTO"<<endl;
    Contacto nuevo = leerContacto();
    if(ExisteContacto(nuevo.nombre, nuevo.apellido)){
        cout<<"\t\t\t\t Contacto ya existente"<<endl;
    }else{
        ingresarContacto(nuevo);
        cout<<"\t\t\t\t Contacto agregado con exito"<<endl;
    }
    

}
void menuBuscar(){
    cout<<"\t\t\t\t BUSCAR CONTACTO "<<endl;
    char nombre[30],apellido[45];
    cout<<"\t\t\t\t ingrese los datos de busqueda: "<<endl;
    cout<<"\t\t\t\t Nombre   : ";
    cin.getline(nombre,30);
    cout<<"\t\t\t\t Apellido : ";
    cin.getline(apellido,45);
    if(ExisteContacto(nombre, apellido)){
        Contacto buscado = buscarContacto(nombre, apellido);
        MostrarContacto(buscado);
        getch();
    }else{ 
        cout<<"No se encuentra ese contacto"<<endl;
    }
}
void menuListado(){
    cout<<"\t\t\t\t LISTAR CONTACTOS "<<endl;
    listarContactos();
    getch();
}
void menuEliminar(){
    cout<<"\t\t\t\t ELIMINAR CONTACTO "<<endl;
    char nombre[30],apellido[45];
    cout<<"\t\t\t\t ingrese los datos del contacto a eliminar: "<<endl;
    cout<<"\t\t\t\t Nombre   : ";
    cin.getline(nombre,30);
    cout<<"\t\t\t\t Apellido : ";
    cin.getline(apellido,45);
    if(ExisteContacto(nombre, apellido)){
        Contacto eliminar = buscarContacto(nombre,apellido);
        int opcion;
        cout<<"Seguro que desea eliminar el siguiente contacto? ";
        MostrarContacto(eliminar);
        do{
            cout<<"\t\t\tSI[1]....NO[2]:";
            cin>>opcion;
            switch(opcion){
                case 1 : eliminarContacto(nombre, apellido);
                       cout<<"Contacto eliminado con exito";
                       break;
                case 2 : break;
                default : cout<<"opcion incorrecta"<<endl;
            }
        }while(opcion != 1 && opcion != 2);

        
    }else{ 
        cout<<"No se encuentra ese contacto"<<endl;
    }
}
void menuActualizar(){
    cout<<"\t\t\t\t ACTUALIZAR CONTACTO "<<endl;
    char nombre[30],apellido[45];
    cout<<"\t\t\t\t ingrese los datos del contacto a actualizar: "<<endl;
    cout<<"\t\t\t\t Nombre   : ";
    cin.getline(nombre,30);
    cout<<"\t\t\t\t Apellido : ";
    cin.getline(apellido,45);
    if(ExisteContacto(nombre, apellido)){
        Contacto buscado = buscarContacto(nombre,apellido);
        cout<<"Registro a modificar:"<<endl;
        MostrarContacto(buscado);
        actualizarContacto(nombre, apellido);
        cout<<"Contacto actualizado"<<endl;
    }else{ 
        cout<<"No se encuentra ese contacto"<<endl;
    }
}