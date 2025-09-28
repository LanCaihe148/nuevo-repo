#include<iostream>

using namespace std;

int main(){
    system("cls");


    int A[][3]={{1,2,3},
                {4,5,6},
                {7,8,9}};
    
    int B[][3]={{5,6,7},
                {2,1,3},
                {2,3,1}};

    int C[3][3];

    for(int i=0; i<3; i++ ){
        for(int e=0; e<3; e++){
            C[i][e] = 0;
            for(int j=0; j<3; j++){
                C[i][e]= C[i][e] + (A[i][j]*B[j][e]);
            }
            cout<<C[i][e]<<" ";
        }
        cout<<endl;

    }
    return 0; /* esto es un comentario de mierda deja de ver todo lo que yo estoy escribiendo  */
}