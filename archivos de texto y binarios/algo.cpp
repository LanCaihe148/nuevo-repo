#include <iostream>

using namespace std;

char multiplicarMatriz(char m[][3], char m2[][3]){
    char m3[3][3];
    for(int i=0; i<3;i++){
        for(int j=0; j<3;j++){
            m3[i][j];          
            for(int e=0; e<3;e++){
                m3[i][j] = m[i][j] * m2[j][i];
                
            }
        }
    }
    return m3[3][3];
}


int main(){

    system("cls");
    char m1[][3] = {{1,2,3},
                    {4,5,6},     
                    {7,8,9}};

    char m2[][3] = {{1,2,3},
                    {4,5,6},     
                    {7,8,9}};

    multiplicarMatriz(m1,m2);


    return 0;
}