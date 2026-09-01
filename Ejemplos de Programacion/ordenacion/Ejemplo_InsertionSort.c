#include <stdio.h>

// Función para ordenar un vector utilizando el algoritmo de inserción
void insertionSort(int arr[], int n)
{
    int idx, temp;
    int key;
    for (idx = 1; idx < n; idx++)
    {
        key = arr[idx];
        temp = idx - 1;

        /* Mover los elementos del subarreglo arr[0..i-1] que son mayores que
        el valor de la llave, a una posición adelante de su posición actual */
        while (temp >= 0 && arr[temp] > key)
        {
            arr[temp + 1] = arr[temp];
            temp = temp - 1;
        }
        arr[temp + 1] = key;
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
