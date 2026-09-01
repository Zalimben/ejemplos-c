#include <stdio.h>
#include <stdlib.h>

#define TAM_LINEA 60  // longitud exacta de cada línea (incluye '\n')

int main() {
    FILE *archivo;
    char buffer[TAM_LINEA + 1]; // +1 para '\0'
    int linea;

    printf("Ingrese el número de línea (comenzando desde 0): ");
    scanf("%d", &linea);

    archivo = fopen("personas.txt", "r");
    if (archivo == NULL) {
        perror("No se pudo abrir el archivo");
        return 1;
    }

    // Saltar directamente a la línea deseada
    if (fseek(archivo, linea * TAM_LINEA, SEEK_SET) != 0) {
        printf("Error al posicionarse en la línea.\n");
        fclose(archivo);
        return 1;
    }

    // Leer la línea
    if (fgets(buffer, TAM_LINEA + 1, archivo) != NULL) {
        buffer[TAM_LINEA] = '\0';  // Asegurar nulo al final
        printf("Línea %d: %s\n", linea, buffer);
    } else {
        printf("No se pudo leer la línea %d.\n", linea);
    }

    fclose(archivo);
    return 0;
}
