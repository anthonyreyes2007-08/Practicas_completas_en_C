#include <stdio.h>

// plan: ver si es posible sumarle una posicio al arreglo

int main(){
    int arreglo[5] = {3,5,1,6,2};
    printf("Orden del arreglo");
    for(int i = 0; i < 5; i++){
        printf("%d ", arreglo[i]);
    }
    int posicion_actual = arreglo[4];
    int posicionCambio = arreglo[1];
    int tempSiguiente;
    int tempActual;
    for(int i = 1; i < 5; i++){
        tempActual = arreglo[i];
        tempSiguiente = arreglo[i+1];
        if(posicion_actual != posicionCambio){
            arreglo[1] = posicion_actual;
        }
        arreglo[i+1] = tempActual;
    }
}