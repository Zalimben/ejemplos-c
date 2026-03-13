//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <string.h>

int main() {
    int MAX_LONGITUD = 100;
    char frase[MAX_LONGITUD];

    // Solicitar al usuario una frase
    printf("Ingrese una frase: ");
    fgets(frase, MAX_LONGITUD, stdin);

    // Eliminar el salto de línea (\n) al final de la entrada
    frase[strcspn(frase, "\n")] = '\0';

    // Separar palabras usando strtok con " " como delimitador
    char *palabra = strtok(frase, "*");

    printf("Palabras separadas:\n");
    while (palabra != NULL) {
        printf("%s\n", palabra);
        palabra = strtok(NULL, "*");  // Obtener la siguiente palabra
    }

    return 0;
}
