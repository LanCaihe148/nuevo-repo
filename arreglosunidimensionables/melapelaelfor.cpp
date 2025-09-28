#include<iostream>

using namespace std;

int main(){

    
    int A[][3]={{4,5,3},
                {6,5,4},
                {8,6,4}};

    int S[][3]={{1,3,2},
                {7,8,1},
                {2,4,1}};

    int C[3][3];
    
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            C[i][j] = 0;
            for(int k=0; k<3; k++){
                C[i][j]= C[i][j]+(A[i][k]*S[k][j]);
            }
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}