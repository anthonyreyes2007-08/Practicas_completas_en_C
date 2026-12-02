#include <stdio.h>

int main(){
    int num1;
    double decimal;

    printf("Ingrese el num1: ");
    scanf("%d", &num1);

    printf("Ingrese un decimal: ");
    scanf("%lf", &decimal);

    printf("El numero entero es: %d\n", num1);
    printf("El numero decimal es: %lf\n", decimal);
}