#include<iostream>

using namespace std;

int main(){

    char letra;

    cout<<"inserte una letra: "; 
    cin>>letra;

    switch (letra){
    case 'a': cout<<"es una vocal "<<endl;
        break;
    case 'e': cout<<"es una vocal";
    break;
    case 'i': cout<<"es una vocal";
    break;
    case 'o': cout<<"es una vocal";
    break;
    case 'u': cout<<"es una vocal";
    break;
    default: cout<<"es una letra";
        break;
    }






    return 0;
}