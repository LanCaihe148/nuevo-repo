#include<iostream> 
using namespace std ;


/* prototipos */
void mensaje();
int suma(int a, int b);
bool esPar(int);


int main(){


    mensaje();



    return 0;
}

/* prototipos */
void mensaje(){

    cout<<"mensaje dentro de un procedimiento"<<endl;
}
int suma(int a, int b){
    int c = a+b;
    return c;
}
bool esPar(int a){

    if(a%2==0){
        return true;
    }else{
        return false;
    }
}