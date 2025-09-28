#include<iostream>

using namespace std;

int main(){

    int N,a1=0,a2=1,an;
    cout<<"ingrese el valor de N:";
    cin>>N;
    
    if(N<2){
        cout<<"el enesimo termino es "<<N<<endl;
    }
    else{
        for(int i=2; i<=N;i++){
            an=a1+a2;
            a1=a2;
            a2=an;
            
        }
        cout<<"el enesimo es "<<an<<endl;
    }


    

    return 0;
}