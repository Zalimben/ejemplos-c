#include <stdio.h>
#include <stdlib.h>

// Escribir un programa que registre el nombre apellido y edad de 10 personas en lenguaje C

typedef struct {
    char nombre[20];
    char apellido[20];
    int edad;
} Persona;


int main() {
	printf("Ingrese la cantidad de personas: ");
	int tam;
	scanf("%d", &tam);
    Persona personas[tam];
    int i;

    // Pedir los datos de cada persona
    for (i = 0; i < tam; i++) {
        printf("Ingrese el nombre de la persona %d: ", i + 1);
        scanf("%s", personas[i].nombre);

        printf("Ingrese el apellido de la persona %d: ", i + 1);
        scanf("%s", personas[i].apellido);

        printf("Ingrese la edad de la persona %d: ", i + 1);
        scanf("%d", &personas[i].edad);
    }

    // Imprimir los datos de cada persona
    printf("Datos de las personas:\n");
    for (i = 0; i < tam; i++) {
        printf("Persona %d: %s %s, %d anhos\n", i + 1, personas[i].nombre, personas[i].apellido, personas[i].edad);
    }

    return 0;
}

