#include <stdio.h>

int main(){
    int matriz[3][3] = {
        {2,3,4},
        {4,1,4},
        {12,45,67}};
    
    printf("Acceso directo\n");
    printf("matriz[0][0]= %d\n", matriz[0][0]);
    printf("matriz[2][1]= %d\n", matriz[2][1]);
    
    printf("\nRecorrido de la matriz\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

}