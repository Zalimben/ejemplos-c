//
// 1. Escribir un programa que calcule el promedio de las estaturas de una clase.
// El programa deberá imprimir cuántos son más altos y cuántos más bajos que el promedio.
//
#include <stdio.h>

// Registro Alumno
struct Alumno {
    char nombre[50];
    char apellido[50];
    char cedula[10];
    float altura;
};

int main() {
    // Escribir algunas personas en el archivo
    struct Alumno alumnos[] = {
            {"Juan",  "30", "1236591", 1.75},
            {"María", "25", "608952",  1.65},
            {"Pedro", "40", "458236",  1.75}
    };
    float suma = 0.0;
    for (int idx = 0; idx < 3; idx++) {
        suma = suma + alumnos[idx].altura;
    }
    float promedio = suma / 3;
    printf("El promedio es igual a %.2f :", promedio);

    int igualOMayorProm = 0;
    int menorProm = 0;

    for (int idx = 0; idx < 3; idx++) {
        if(alumnos[idx].altura >= promedio ) {
            igualOMayorProm++;
        } else {
            menorProm++;
        }
    }
    printf("\n\nLos alumnos que están por encima del promedio son: %d, "
           "y los alummnos que están por debajo son: %d", igualOMayorProm, menorProm);
    return 0;
}
