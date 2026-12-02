// Codigo de una calculadora en la que se aplican operadores, scanf, printf

#include <stdio.h>

int main(){
    double subtotal, porcentajePropina, porcentajeImpuesto;
    int numeroDePersonas;

    printf("Ingrese el subtotal: ");
    scanf("%lf", &subtotal);

    printf("Ingrese el Porcentaje de la propina: ");
    scanf("%lf", &porcentajePropina);
    
    printf("Ingrese el Porcentaje de los impuestos: ");
    scanf("%lf", &porcentajeImpuesto);

    printf("Ingrese el numero de personas: ");
    scanf("%d", &numeroDePersonas);

    // Calculos
    double propina = subtotal * (porcentajePropina / 100);
    double impuestos = subtotal * (porcentajeImpuesto / 100);
    double total = subtotal + propina + impuestos;
    double pagoPorPersonas = total / numeroDePersonas;

    // imprimir
    printf("El subtotal es: %.2lf\n", subtotal);
    printf("la propina es: %.2lf\n", propina);
    printf("los impuestos son: %.2lf\n", impuestos);
    printf("El total es: %.2lf\n", total);
    printf("El pago por persona es: %.2lf\n", pagoPorPersonas);
}