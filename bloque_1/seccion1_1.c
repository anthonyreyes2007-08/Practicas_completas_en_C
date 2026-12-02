#include <stdio.h>
// codigo para hacer una piramide
int main(){
    char palabra = 'h';
    short intPqueño = 2025;
    int entero = 28;
    long enteroGrande = 20272;
    long long enteroMuyGrande = 1234567890;
    unsigned int puntos = 300;
    float decimal = 3.14;
    double decimal_grande = 3.1415172331;
    bool verFalse = true;

    printf("Salida de un char: %c\n", palabra);
    printf("salida de un short: %hd\n", intPqueño);
    printf("Salida de un entero: %d\n", entero);
    printf("salida de un long: %ld\n", enteroGrande);
    printf("Salida de un long long: %lld\n", enteroMuyGrande);
    printf("Salida de un unsigned: %u\n", puntos);
    printf("Salida de un decimal: %f\n", decimal);
    printf("salida de un double: %g\n", decimal_grande); 
    printf("salida de un bool: %d\n", verFalse);
}