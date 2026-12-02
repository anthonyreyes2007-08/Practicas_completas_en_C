#include <stdio.h>

double araRectangulo(double anchura, double altura);

int main(void){
    double alto, ancho;

    printf("Ingrese la altura: ");
    scanf("%lf", &alto);

    printf("Ingrese la anchura: ");
    scanf("%lf", &ancho);

    double area = araRectangulo(ancho, alto);
    printf("El area del rectangulo es: %lf", area);
}

double araRectangulo(double anchura, double altura){
    return anchura * altura;
} 