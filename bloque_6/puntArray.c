#include <stdio.h>
// arr[i] es equivalente a *(arr+i)
int main(){
    int arr [5] = {45,23,1,6,8};

    printf("Direccion de cada punto del array:\n");
    printf("arr(base): %p\n", (void*)&arr);
    printf("arra[0]: %p\n", (void*)&arr[0]);
    printf("arr[1]: %p\n", (void*)&arr[1]);

    printf("\nDiferencia entre arr[i] y *(arr+i)\n");
    for(int i = 0; i < 5; i++){
        printf("(%d): arr[%d] | %d ==== *(arr + %d) | %d\n", i, i, arr[i], i, *(arr + i));
    }
}