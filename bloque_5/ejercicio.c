#include <stdio.h>

int main(){
    char materia[20];
    int estudiantes[10];
    int n;

    printf("Ingrese el nombre de la materia (nombre corto): ");
    scanf("%19s", &materia);

    do{

    printf("Ingrese el numero de estudiantes: ");
    scanf("%d", &n);

    }while(n > 10 || n < 0);

    printf("%d", n);
    // Ingresar la nota de los estudiantes
    for(int i = 0; i < n; i++){
        printf("Ingrese el valor del estudiante %d: ", i+1);
        scanf("%d", &estudiantes[i]);
    }

    
    double promedio;
    int suma = 0;
    int max = estudiantes[0];
    int min = estudiantes[0];

    // calcula el promedio de estudiantes
    for(int i = 0; i < n; i++){
        suma += estudiantes[i];
    }

    promedio = (double)suma / n;

    // calcula la nota maxima y minima
    for(int j = 0; j < n; j++){
        if(estudiantes[j] > max){
            max = estudiantes[j];
        }

        if(estudiantes[j] < min){
            min = estudiantes[j];
        }
    }
    
    // calculo el numero de aprobados y desaprovados de las clases 

    int aprovados = 0;
    int desaprovados = 0;
    for(int k = 0; k < n; k++){
        if(estudiantes[k] >= 70){
            aprovados += 1; 
        }

        if(estudiantes[k] < 70){
            desaprovados += 1;
        }
    }

    printf("Materia: %s\n", materia);
    printf("Promedio: %lf\n", promedio);
    printf("Maximo: %d\n", max);
    printf("Minimo: %d\n", min);
    printf("Aprobados: %d\n", aprovados);
    printf("Desaprobados: %d\n", desaprovados);
    
}