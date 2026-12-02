#include <stdio.h>

double potenciaIterativo(int base, int exponente){
    if(exponente == 0){
        return 1;
    }

    double potencia = 1;
    for(int i = 0; i < exponente; i++){
        potencia = potencia * base;
    }

    return potencia;
}
double potenciaRecursivo(int base, int exponente){
    if(exponente <= 1){
        return base;
    }

    return base * potenciaRecursivo(base, exponente-1);
}

int main(){
    int base, exponente;
    double iterativo, recursivo;
    printf("Ingrese la base: ");
    scanf("%d", &base);

    printf("Ingrese el exponent: ");
    scanf("%d", &exponente);

    iterativo = potenciaIterativo(base, exponente);
    recursivo = potenciaRecursivo(base, exponente);

    printf("De forma iteratica la potencia es: %lf\n", iterativo);
    printf("De forma recursiva la potencia es: %lf\n", recursivo);
}