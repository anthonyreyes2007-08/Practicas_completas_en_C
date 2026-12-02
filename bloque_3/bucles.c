#include <stdio.h>

int main(){
    int columnas, filas;

    printf("Ingrese el tamaño de la matriz: ");
    scanf("%d", &columnas);

    filas = columnas;

    for(int i = 1; i <= columnas; i++){
        for(int j = 1; j <= filas; j++){
            printf(" %d ", i*j);
        }
        printf("\n");
    }
}