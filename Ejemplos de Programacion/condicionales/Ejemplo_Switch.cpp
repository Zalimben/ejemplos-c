//
// Created by szalimben on 2/18/25.
//
#include <stdio.h>

int main() {
    int dia;
    // Solicitar al usuario un número entre 1 y 7
    printf("Ingrese un numero (1-7) para obtener el dia de la semana: ");
    scanf("%d", &dia);

    // Evaluar el número ingresado y mostrar el día correspondiente
    switch (dia) {
        case 1:
            printf("Domingo\n");
            break;
        case 2:
            printf("Lunes\n");
            break;
        case 3:
            printf("Martes\n");
            break;
        case 4:
            printf("Miercoles\n");
            break;
        case 5:
            printf("Jueves\n");
            break;
        case 6:
            printf("Viernes\n");
            break;
        case 7:
            printf("Sabado\n");
            break;
        default:
            printf("Numero invalido. Debe ingresar un valor entre 1 y 7.\n");
    }
    return 0;
}
