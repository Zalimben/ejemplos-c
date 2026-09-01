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

// Función para leer una persona desde el archivo
struct Persona leerVendedor(FILE *archivo) {
    struct Persona persona;
    // %[^,]: Lee una cadena de caracteres hasta que encuentra una coma (,).
    // %d: Lee un entero y lo guarda en persona.edad.
    // %f: Lee un float y lo guarda en persona.altura.
    fscanf(archivo, "%[^,],%d,%f\n",
           persona.nombre, &persona.edad, &persona.altura);
    return persona;
}

// Función para escribir una persona en el archivo
void escribirPersona(FILE *archivo, struct Persona persona) {
    fprintf(archivo, "%s,%d,%.2f\n",
            persona.nombre, persona.edad, persona.altura);
}

int main() {
    // Abrir un archivo para escribir
    FILE *archivo_escritura = fopen("personas.txt", "w");

    // Verificar si se abrió el archivo correctamente
    if (archivo_escritura == NULL) {
        fprintf(stderr, "No se pudo abrir el archivo para escritura.\n");
        return 1;
    }

    // Escribir algunas personas en el archivo
    struct Persona personas[] = {
            {"Juan", 30, 1.75},
            {"María", 25, 1.65},
            {"Pedro", 40, 1.80}
    };

    for (int i = 0; i < 3; i++) {
        escribirPersona(archivo_escritura, personas[i]);
    }

    // Cerrar el archivo de escritura
    fclose(archivo_escritura);

    // Abrir el archivo para lectura
    FILE *archivo_lectura = fopen("personas.txt", "r");

    // Verificar si se abrió el archivo correctamente
    if (archivo_lectura == NULL) {
        fprintf(stderr, "No se pudo abrir el archivo para lectura.\n");
        return 1;
    }

    // Leer las personas del archivo e imprimir sus datos
    printf("Personas del archivo:\n");
    struct Persona persona;
    while (!feof(archivo_lectura)) {
        persona = leerVendedor(archivo_lectura);
        printf("Nombre: %s, Edad: %d, Altura: %.2f\n",
               persona.nombre, persona.edad, persona.altura);
    }

    // Cerrar el archivo de lectura
    fclose(archivo_lectura);

    return 0;
}
