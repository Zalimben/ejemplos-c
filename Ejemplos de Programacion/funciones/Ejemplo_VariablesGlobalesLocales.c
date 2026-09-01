
// Programa que demuestra la diferencia entre variables globales y locales
// y cómo las variables locales pueden "ocultar" las globales

#include <stdio.h>

// Variable global: accesible desde todas las funciones
int contador = 0;

// La variable local "oculta" la variable global dentro de esta función
void incrementarLocal() {
    int contador = 10; // Variable local (oculta la global)
    contador++;        // Incrementa solo la variable local
    printf("Dentro de incrementarLocal (local): %d\n", contador);
}

// Como no hay una variable local con el mismo nombre, accede a la global
void incrementarGlobal() {
    contador++;        // Incrementa la variable global
    printf("Dentro de incrementarGlobal (global): %d\n", contador);
}

// Función principal
int main() {
    printf("Valor inicial global: %d\n", contador);

    // Llama a incrementarLocal: solo modifica su variable local, no la global
    incrementarLocal();

    // La variable global sigue siendo 0 porque incrementarLocal solo modificó su variable local
    printf("Despues de incrementarLocal: %d\n", contador);

    // Llama a incrementarGlobal: incrementa la variable global
    incrementarGlobal();

    // Ahora la variable global es 1
    printf("Despues de incrementarGlobal: %d\n", contador);

    return 0;
}
