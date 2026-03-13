//
// Escribir un programa que solicite el nombre y apellido de un alumno y busque en el vector
// de alumnos si se encuentra en la lista. Si el nombre no está en la lista, imprimir un mensaje
// indicando que el alumno no pertenece a la clase, si el alumno se encuentra en la clase, imprimir
// todos sus datos.
//
#include <stdio.h>
#include <string.h>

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
            {"Juan\n",  "30\n", "1236591", 1.75},
            {"María", "25", "608952",  1.65},
            {"Pedro", "40", "458236",  1.75}
    };

    char busquedaNombre[50];
    char busquedaApellido[50];
    printf("\nIngrese el nombre a buscar:");
    fgets(busquedaNombre, 50, stdin);

    printf("\nIngrese el apellido a buscar:");
    fgets(busquedaApellido, 50, stdin);

    int encontrado = 0;
    for (int idx = 0; idx < 3; ++idx) {
        if(strcmp(busquedaNombre, alumnos[idx].nombre) == 0
            && strcmp(busquedaApellido, alumnos[idx].apellido) == 0 ) {
            encontrado = idx;
            break;
        }
    }

    if(encontrado == 0) {
        printf("El alumno no está matriculado");
    } else {
        printf("Los datos del alumno son:");
        printf("Nombre: %s\n", alumnos[encontrado].nombre);
        printf("Apellido: %s\n", alumnos[encontrado].apellido);
        printf("Cedula: %s\n", alumnos[encontrado].cedula);
        printf("Altura: %.2f\n", alumnos[encontrado].altura);
        printf("\n");
    }

    return 0;
}