#include <stdio.h>

// Función para intercambiar dos elementos del vector
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Función para particionar el vector y devolver el índice del pivote
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // Se elige el último elemento como pivote
    int i = low - 1; // Índice del menor elemento

    for (int j = low; j < high; j++) {
        // Si el elemento actual es menor o igual que el pivote
        if (arr[j] <= pivot) {
            i++; // Incrementar el índice del menor elemento
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

// Función de ordenación QuickSort
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        // Obtener el índice del pivote
        int pi = partition(arr, low, high);

        // Ordenar los elementos antes y después del pivote
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Función para imprimir un vector
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Vector original:\n");
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    printf("Vector ordenado:\n");
    printArray(arr, n);

    return 0;
}
