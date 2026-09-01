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
    // Declaración de variables utilizando la estructura 'Persona'
    struct Persona persona1;
    struct Persona persona2;
    struct Persona persona3;

    // Inicialización de los campos para persona1
    strcpy(persona1.nombre, "Juan");
    persona1.edad = 30;
    persona1.altura = 1.75;

    // Inicialización de los campos para persona2
    strcpy(persona2.nombre, "María");
    persona2.edad = 25;
    persona2.altura = 1.65;

    // Solicitar al usuario que ingrese los valores para persona3
    printf("Ingrese el nombre de la persona 3: ");
    scanf("%s", persona3.nombre);

    printf("Ingrese la edad de la persona 3: ");
    scanf("%d", &persona3.edad);

    printf("Ingrese la altura de la persona 3: ");
    scanf("%f", &persona3.altura);

    // Mostrar la información de persona1
    printf("Persona 1:\n");
    printf("Nombre: %s\n", persona1.nombre);
    printf("Edad: %d\n", persona1.edad);
    printf("Altura: %.2f\n", persona1.altura);

    // Mostrar la información de persona2
    printf("\nPersona 2:\n");
    printf("Nombre: %s\n", persona2.nombre);
    printf("Edad: %d\n", persona2.edad);
    printf("Altura: %.2f\n", persona2.altura);

    // Mostrar la información de persona3
    printf("\nPersona 3:\n");
    printf("Nombre: %s\n", persona3.nombre);
    printf("Edad: %d\n", persona3.edad);
    printf("Altura: %.2f\n", persona3.altura);

    return 0;
}
