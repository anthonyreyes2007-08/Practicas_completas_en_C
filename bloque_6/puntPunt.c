#include <stdio.h>
/*  forma correcta de imprimir un puntero
    para imprimir la variable que apunta el puntero se pone
    en el printf
    print(printf("Valor de p =: %d\n", *p);)

    -para imprimir la direccion de la variable que apunta el
    puntero es 
    printf("Valor de p =: %p\n", &p);

*/ 
int cambioValor(int **pp, int *valorNuevo){
    if(*pp == NULL){
        return 0;
    }

    printf("Direccion de *p antes del cambio: %p\n", (void *)*pp);
    *pp = valorNuevo;
    printf("Direccion de *p despues del cambio: %p\n", (void *)*pp);
}

int main(){
    int a = 10;
    int b = 50;

    int *p = &a;

    printf("Valor de a =: %d\n", a);
    printf("direccion de a =: %p\n", &a);
    printf("\nValor de b =: %d\n", b);
    printf("Direccion de b =: %p\n", &b);
    printf("\nvalor de p =: %d\n",*p);
    
    cambioValor(&p, &b);

    printf("\nValor de *p= %d\n", *p);
    
}