#include <stdio.h>
#include <stdlib.h>

void imprimirVector(int arg[], int length)
{
    for (int n = 0; n < length; ++n)
    {
        printf("%d", arg[n]);
    }
    printf("\n");
}

int main()
{
    int tam, i;
    printf("Ingrese tama�o de vector: ");
    scanf("%d", &tam);
    int vectorPrincipal[tam];
    for (i = 0; i < tam; i++)
    {
        scanf("%d", &vectorPrincipal[i]);
    }

    int vectorSecundario[] = {2, 4, 6, 8, 10};
    imprimirVector(vectorPrincipal, tam);
    imprimirVector(vectorSecundario, 5);
}
