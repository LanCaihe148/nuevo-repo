#include<iostream>
#define MAX 100

using namespace std;

int main(){ 

    system("cls");
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX], N;

    cout<<"ingrese el valor de N: ";
    cin>>N;

    cout<<"matriz A"<<endl;
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            cout<<" ["<<i<<"]["<<j<<"] :";
            cin>>A[i][j];
        }
    }

    cout<<"matriz B"<<endl;

    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            cout<<" ["<<i<<"]["<<j<<"] :";
            cin>>B[i][j];
        }
    }

    cout<<"matriz SUMA"<<endl;

    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            C[i][j] = A[i][j] + B[i][j];
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}