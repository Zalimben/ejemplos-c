//
// Created by szalimben on 5/12/24.
//
#include <stdio.h>
#include <string.h>

// Definición de la estructura 'Persona'
struct Persona {
    char nombre[50];
    int edad;
    float altura;
};

int main() {
    // Declaración de un vector de personas
    // Creamos un vector de tamaño 3
    struct Persona personas[3];

    // Inicialización de los campos para persona1
    strcpy(personas[0].nombre, "Juan");
    personas[0].edad = 30;
    personas[0].altura = 1.75;

    // Inicialización de los campos para persona2
    strcpy(personas[1].nombre, "María");
    personas[1].edad = 25;
    personas[1].altura = 1.65;

    // Solicitar al usuario que ingrese los valores para persona3
    printf("Ingrese el nombre de la persona 3: ");
    scanf("%s", personas[2].nombre);

    printf("Ingrese la edad de la persona 3: ");
    scanf("%d", &personas[2].edad);

    printf("Ingrese la altura de la persona 3: ");
    scanf("%f", &personas[2].altura);

    // Mostrar la información de todas las personas
    printf("\nInformación de las personas:\n");
    for (int i = 0; i < 3; i++) {
        printf("Persona %d:\n", i+1);
        printf("Nombre: %s\n", personas[i].nombre);
        printf("Edad: %d\n", personas[i].edad);
        printf("Altura: %.2f\n", personas[i].altura);
        printf("\n");
    }

    return 0;
}
