#include<iostream>
using namespace std;

int main(){

    system("cls");

    int edad = 18;
    int* p = &edad;


    cout<<&edad<<endl;
    cout<<*p<<endl;
    cout<<p<<endl;
    return 0;
}