#include <stdio.h>

// Función para ordenar un vector utilizando el algoritmo de inserción
void insertionSort(int arr[], int n)
{
    int i, key, j;
    for (i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;

        /* Mover los elementos del subarreglo arr[0..i-1] que son mayores que
        el valor de la llave, a una posición adelante de su posición actual */
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

// Función para imprimir un vector
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Vector original:\n");
    printArray(arr, n);

    insertionSort(arr, n);

    printf("Vector ordenado:\n");
    printArray(arr, n);

    return 0;
}
