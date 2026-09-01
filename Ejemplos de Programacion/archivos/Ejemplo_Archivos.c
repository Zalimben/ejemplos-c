//
// Created by szalimben on 5/12/24.
//
#include <stdio.h>
#include <stdlib.h>

int main() {
    // Crear un archivo para escribir
    FILE *archivo_escritura;
    // Abre el archivo en modo escritura ("w")
    archivo_escritura = fopen("archivoDePrueba.txt", "w");

    // Verificar si se abrió el archivo correctamente
    if (archivo_escritura == NULL) {
        fprintf(stderr, "No se pudo abrir el archivo para escritura.\n");
        return 1;
    }

    // Escribir en el archivo
    fprintf(archivo_escritura, "Hola, este es un archivo de texto creado desde un programa en C.\n");
    fprintf(archivo_escritura, "Este archivo contiene algunas líneas de texto.\n");

    // Cerrar el archivo de escritura
    fclose(archivo_escritura);

    // Leer el archivo creado
    FILE *archivo_lectura;
    // Buffer para almacenar cada línea leída del archivo
    char linea[100];

    // Abre el archivo en modo lectura ("r")
    archivo_lectura = fopen("archivoDePrueba.txt", "r");

    // Verificar si se abrió el archivo correctamente
    if (archivo_lectura == NULL) {
        fprintf(stderr, "No se pudo abrir el archivo para lectura.\n");
        return 1;
    }

    // Leer y mostrar el contenido del archivo línea por línea
    printf("Contenido del archivo:\n");
    while (fgets(linea, sizeof(linea), archivo_lectura) != NULL) {
        printf("%s", linea);
    }

    // Cerrar el archivo de lectura
    fclose(archivo_lectura);

    return 0;
}
