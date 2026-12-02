#include <stdio.h>

int main(){
    int opcion;
    printf("Inngrese su opcion: ");
    scanf("%d", &opcion);
    switch(opcion){
        case 1:
            printf("Hola");
            break;
        case 2:
        printf("como andas");
        break;
        case 3:
        printf("saliendo...");
        break;
        default:
        printf("Opcion invalida");

    }
}