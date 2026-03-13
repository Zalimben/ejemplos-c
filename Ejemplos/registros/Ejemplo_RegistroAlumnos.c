//
// Created by szalimben on 5/28/24.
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
    printf("Ingrese la cantidad de Alumnos:");
    int cantidadAlumnos;
    scanf("%d", &cantidadAlumnos);

    struct Alumno alumnos[cantidadAlumnos];

    for (int i = 0; i < cantidadAlumnos; i++) {
        printf("Ingrese los datos del alumno %d:\n", i+1);
        scanf("%s", alumnos[i].nombre);
        scanf("%s", alumnos[i].apellido);
        scanf("%s", alumnos[i].cedula);
        scanf("%.2f", alumnos[i].altura);
    }

    for (int idx = 0; idx < cantidadAlumnos; ++idx) {
        printf("Alumno %d:\n", idx+1);
        printf("Nombre: %s\n", alumnos[idx].nombre);
        printf("Apellido: %s\n", alumnos[idx].apellido);
        printf("Cedula: %s\n", alumnos[idx].cedula);
        printf("Altura: %.2f\n", alumnos[idx].altura);
        printf("\n");
    }

}