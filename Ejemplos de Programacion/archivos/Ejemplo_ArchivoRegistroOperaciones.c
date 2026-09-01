#include <stdio.h>
#include <string.h>

#define MAX 10

// Definición de estructura
struct Persona {
    char nombre[50];
    int edad;
    float altura;
};

// Intercambiar personas
void intercambiar(struct Persona *personaA, struct Persona *personaB) {
    struct Persona temp = *personaA;
    *personaA = *personaB;
    *personaB = temp;
}

// Ordenar por altura con Insertion Sort
void ordenarPorAltura(struct Persona personas[], int cantPersonas) {
    for (int idx = 1; idx < cantPersonas; idx++) {
        struct Persona clave = personas[idx];
        int idxComp = idx - 1;
        while (idxComp >= 0 && personas[idxComp].altura > clave.altura) {
            personas[idxComp + 1] = personas[idxComp];
            idxComp--;
        }
        personas[idxComp + 1] = clave;
    }
}

// Ordenar por edad (para búsqueda binaria)
void ordenarPorEdad(struct Persona personas[], int cantPersonas ) {
    for (int idx = 0; idx < cantPersonas - 1; idx++)
        for (int idxComp = 0; idxComp < cantPersonas - idx - 1; idxComp++)
            if (personas[idxComp].edad > personas[idxComp + 1].edad)
                intercambiar(&personas[idxComp], &personas[idxComp + 1]);
}

// Búsqueda binaria por edad
int busquedaBinariaPorEdad(struct Persona personas[], int n, int edadBuscada) {
    int izquierda = 0, derecha = n - 1;
    while (izquierda <= derecha) {
        int medio = (izquierda + derecha) / 2;
        if (personas[medio].edad == edadBuscada)
            return medio;
        else if (personas[medio].edad < edadBuscada)
            izquierda = medio + 1;
        else
            derecha = medio - 1;
    }
    return -1;
}

// Imprimir persona
void imprimirPersona(struct Persona p) {
    printf("Nombre: %s, Edad: %d, Altura: %.2f\n", p.nombre, p.edad, p.altura);
}

int main() {
    struct Persona personas[MAX];
    int cantPersonas = 0;
    FILE *archivo = fopen("personas.txt", "r");

    if (archivo == NULL) {
        perror("No se pudo abrir el archivo");
        return 1;
    }

    // Leer personas desde archivo
    while (fscanf(archivo, "%[^,],%d,%f\n",
                  personas[cantPersonas].nombre,
                  &personas[cantPersonas].edad,
                  &personas[cantPersonas].altura) == 3) {
        cantPersonas++;
        if (cantPersonas >= MAX) break;
    }

    fclose(archivo);

    // Ordenar por altura
    ordenarPorAltura(personas, cantPersonas);
    printf("\n--- Personas ordenadas por altura ---\n");
    for (int i = 0; i < cantPersonas; i++) imprimirPersona(personas[i]);

    // Ordenar por edad para búsqueda binaria
    ordenarPorEdad(personas, cantPersonas);

    // Buscar por edad
    int edadBuscada;
    printf("\nIngrese una edad para buscar: ");
    scanf("%d", &edadBuscada);

    int indice = busquedaBinariaPorEdad(personas, cantPersonas, edadBuscada);
    if (indice != -1) {
        printf("Persona encontrada:\n");
        imprimirPersona(personas[indice]);
    } else {
        printf("No se encontró una persona con esa edad.\n");
    }

    return 0;
}
