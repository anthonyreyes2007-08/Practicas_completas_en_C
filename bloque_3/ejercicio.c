#include <stdio.h>

int main(){
    int opcion;
    int num;
    do
    {
        printf("1) Saber si el numero es negativo o positivo o cero\n");
        printf("2) imprimir de 1 a N\n");
        printf("3) Salir\n");
        printf("elija una opcion: ");
        scanf("%d", &opcion);

        switch(opcion){
            case 1:
                printf("Ingrese un numero: ");
                scanf("%d", &num);

                if(num > 0){
                    printf("el numero que ingreso es positivo: %d\n", num);
                }

                else if(num < 0){
                    printf("el numero que ingreso es negativo: %d\n", num);
                }

                else{
                    printf("el numero que ingreso es cero: %d\n", num);
                }
                printf("\n");
                break;
            case 2:
                printf("Ingrese un numero: ");
                scanf("%d", &num);
                
                for(int i = 0; i < num; i++){
                    printf("%d ", i+1);
                }

                printf("\n");
                break;

            
            case 3: 
                printf("Saliendo...");
        }

    } while (opcion != 3);
    
}