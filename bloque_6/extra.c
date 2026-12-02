#include <stdio.h>

int arreglo[10] = {10,20,53,23,67,1,5,76,34,10};

int min_max(int *minOut, int *maxOut){
    int temMin = arreglo[0];
    int temMax = arreglo[0];
    for(int i = 0; i < 10; i++){
        if(arreglo[i] > temMin){
            temMin = arreglo[i];
        }

        if(arreglo[i] < temMax){
            temMax = arreglo[i];
        }
    }

    *minOut = temMin;
    *maxOut = temMax;
}

int ordenarArreglo(){
    for(int i = 0; i < 10; i++){
        int punto = i;
        for(int j = 0; j < 10; j++){
            if(arreglo[i] > arreglo[j]){
                
            }
        }
    }
}

int main(){
    int minOut, maxOut;
    min_max(&minOut, &maxOut);
    printf("El numero mas grande es: %d\n", minOut);
    printf("El numero mas pequello es: %d\n", maxOut);
}