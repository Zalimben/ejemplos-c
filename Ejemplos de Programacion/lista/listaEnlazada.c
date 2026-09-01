// Implementación de Lista Enlazada en C

#include <stdio.h>
#include <stdlib.h>

// Define la estructura de un Nodo
struct Node {
    int data;
    struct Node* sgte;
};

// Función para crear un nodo
struct Node* crearNodo(int data) {
    struct Node* nuevoNodo = (struct Node*)malloc(sizeof(struct Node) );
    if (nuevoNodo == NULL) {
        perror("Reserva de memoria falló");
        exit(EXIT_FAILURE);
    }
    nuevoNodo->data = data;
    nuevoNodo->sgte = NULL;
    return nuevoNodo;
}

// Función para inserta un elemento en la lista enlazada
void insertar(struct Node** cabecera, int data) {
    struct Node* nuevoNodo = crearNodo(data);
    nuevoNodo->sgte = *cabecera;
    *cabecera = nuevoNodo;
}

// Función para imprimir los elementos d ela lista
void imprimirLista(struct Node* cabecera) {
    struct Node* actual = cabecera;
    while (actual != NULL) {
        printf("%d -> ", actual->data);
        actual = actual->sgte;
    }
    printf("NULL\n");
}

// Función para remover un elemento de la lista
void remover(struct Node** cabecera, int valorPorRemover) {
    struct Node* temp = *cabecera;
    struct Node* prev = NULL;

    if (temp != NULL && temp->data == valorPorRemover) {
        *cabecera = temp->sgte;
        free(temp);
        return;
    }

    while (temp != NULL && temp->data != valorPorRemover) {
        prev = temp;
        temp = temp->sgte;
    }

    if (temp == NULL) {
        printf("Dato no encontrado\n");
        return;
    }

    prev->sgte = temp->sgte;
    free(temp);
}

// Funcción para liberar espacio de memoria
void liberarLista(struct Node* cabecera) {
    struct Node* current = cabecera;
    while (current != NULL) {
        struct Node* next = current->sgte;
        free(current);
        current = next;
    }
}

int main() {
    struct Node* cabecera = NULL;

    insertar(&cabecera, 3);
    insertar(&cabecera, 5);
    insertar(&cabecera, 7);
    insertar(&cabecera, 9);
    insertar(&cabecera, 31);
    insertar(&cabecera, 52);
    insertar(&cabecera, 73);
    insertar(&cabecera, 94);
    insertar(&cabecera, 13);
    insertar(&cabecera, 25);
    insertar(&cabecera, 37);
    insertar(&cabecera, 49);
    insertar(&cabecera, 531);
    insertar(&cabecera, 652);
    insertar(&cabecera, 773);
    insertar(&cabecera, 894);

    printf("Lista Enlazada: \n");
    imprimirLista(cabecera);

    remover(&cabecera, 5);
    printf("Lista Enlazada luego de remover 5: \n");
    imprimirLista(cabecera);

    liberarLista(cabecera);

    return 0;
}
