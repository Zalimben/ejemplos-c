//
// Created by szalimben on 3/17/25.
//
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define LONGITUD_MINIMA 10  // Puedes cambiar la longitud mínima de la contraseña

// Función para validar la contraseña
int validar_contrasenha(const char *contrasenha) {
    int tiene_mayuscula = 0, tiene_minuscula = 0, tiene_numero = 0, tiene_simbolo = 0;

    if (strlen(contrasenha) < LONGITUD_MINIMA) {
        printf("Error: La contraseña debe tener al menos %d caracteres.\n", LONGITUD_MINIMA);
        return 0;
    }

    for (int i = 0; contrasenha[i] != '\0'; i++) {
        if (isupper(contrasenha[i])) {
            tiene_mayuscula = 1;
        } else if (islower(contrasenha[i])) {
            tiene_minuscula = 1;
        } else if (isdigit(contrasenha[i])) {
            tiene_numero = 1;
        } else {
            tiene_simbolo = 1;  // Si no es letra ni número, asumimos que es un símbolo
        }
    }

    // Validar si cumple con todos los requisitos
    if (tiene_mayuscula && tiene_minuscula && tiene_numero && tiene_simbolo) {
        return 1;  // Contraseña válida
    } else {
        printf("Error: La contraseña debe contener al menos:\n");
        if (!tiene_mayuscula) {
            printf("- Una letra mayúscula\n");
        }
        if (!tiene_minuscula) {
            printf("- Una letra minúscula\n");
        }
        if (!tiene_numero) {
            printf("- Un número\n");
        }
        if (!tiene_simbolo) {
            printf("- Un símbolo especial\n");
        }
        return 0;
    }
}

int main() {
    char contrasenha[50];  // Buffer para la contraseña

    printf("Ingrese una contraseña: ");
    scanf("%49s", contrasenha);  // Evitar buffer overflow

    if (validar_contrasenha(contrasenha)) {
        printf("Contraseña válida.\n");
    } else {
        printf("Contraseña no válida.\n");
    }

    return 0;
}
