#include <stdio.h>

int ordAscn(int *a, int *b){
    if(a == NULL || b == NULL){
        return 0;
    }
    if(&a == &b){
        return 0;
    }

    if(a > b){
        int temp = *a;
        *a = *b;
        *b = temp;
    }
}

int min_max(int *a, int *b, int *minOut, int *maxOut){
        if(a == NULL || b == NULL){
        return 0;
    }
    if(&a == &b){
        return 0;
    }

    if(a < b){
        *maxOut = *a;
        *minOut = *b;
    }

    else{
        *maxOut = *b;
        *minOut = *a;
    }
    
}

int main(){
    int a, b;
    printf("Ingrese el valor de a: ");
    scanf("%d", &a);

    printf("Ingrese el valor de p: ");
    scanf("%d", &b);

    printf("\nOrdenar de manera ascendente\n");
    ordAscn(&a, &b);
    printf("Ordenado a = %d y b = %d\n", a, b);

    int minOut, maxOut;
    min_max(&a, &b, &minOut, &maxOut);
    printf("\nEl numero mas pequeño y grande encontrados\n");
    printf("El mas pequeño es: %d\n", minOut);
    printf("El mas grande es: %d\n", maxOut);
}