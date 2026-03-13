//
// Created by szalimben on 3/5/25.
//
#include <stdio.h>
#include <ctype.h>

int main() {
    char caracter;
    char buffer[10];  // Buffer para capturar la entrada

    while (true) {
        printf("Ingrese una sola letra (A-Z o a-z): ");

        // Leer la entrada como cadena y verificar que solo tenga un carácter
        if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
            if ((buffer[1] == '\n' || buffer[1] == '\0') && isalpha(buffer[0])) {
                caracter = buffer[0];  // Guardar el carácter si es una letra
                break;
            } else {
                printf("Entrada invalida. Ingrese solo una letra.\n");

                // Limpiar el buffer de entrada si se ingresó más de un carácter
                while (getchar() != '\n');
            }
        }
    }

    // Mostrar la letra válida ingresada
    printf("Letra valida ingresada: '%c'\n", caracter);

    return 0;
}
