#include <stdio.h>

int main(){
    char saludo[] = "Hola, como estas?";

    printf("Imprimir el string basico\n");
    printf("Salida (%%s), %s\n", saludo);

    printf("\nsalida por iteracion\n");
    for(int i = 0; saludo[i] < 16; i++){
        printf("saludo[%d]= %c\n", i, saludo[i]);
    }
}