#include <stdio.h>

int main(){
    int x = 42;

    int *p = &x;

    printf("Impresion de x: %d\n", x);
    printf("La direccion de memoria de x: %p\n", (void*)&x);

    printf("Impresion de la direccion de p: %p\n", (void*)&x);
}