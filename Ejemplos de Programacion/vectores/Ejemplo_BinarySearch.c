#include <stdio.h>

// Función para realizar la búsqueda binaria en un arreglo ordenado
int binarySearch(int arr[], int l, int r, int x)
{
    while (l <= r)
    {
        int mid = l + (r - l) / 2;

        // Si el elemento está presente en el medio
        if (arr[mid] == x)
        {
            return mid;
        }

        // Si el elemento es mayor, ignoramos la mitad izquierda del arreglo
        if (arr[mid] < x)
        {
            l = mid + 1;
        }
        // Si el elemento es menor, ignoramos la mitad derecha del arreglo
        else
        {
            r = mid - 1;
        }
    }

    // Si el elemento no está presente en el arreglo
    return -1;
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
    int arr[] = {2, 3, 4, 10, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 10; // Elemento a buscar

    printf("Vector original:\n");
    printArray(arr, n);

    int result = binarySearch(arr, 0, n - 1, x);

    if (result == -1)
    {
        printf("El elemento no esta presente en el arreglo.\n");
    }
    else
    {
        printf("El elemento esta presente en el indice %d.\n", result);
    }

    return 0;
}
