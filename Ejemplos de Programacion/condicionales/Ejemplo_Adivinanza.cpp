//
// Created by szalimben on 3/4/25.
//
/**
* Escribir un programa sobre un juego de adivinaci´on de n´umeros en el que la computadora
selecciona un n´umero aleatorio y el usuario tiene que adivinarlo. El usuario tendr´a un n´umero
limitado de oportunidades para adivinar el n´umero. Si el usuario adivina el n´umero correctamente, el juego terminar´a y el usuario ganar´a. De lo contrario, el juego continuar´a hasta
que el usuario se quede sin oportunidades.
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int nroAle;
    int nroUsu;
    int oportunidades = 3;
    time_t t;
    /* Inicializa el generador de nros aletatorios */
    srand((unsigned)time(&t));

    nroAle = (rand() % 10) + 1;
    printf("Nro Aleatorio: %d\n", nroAle);
    printf("Ingrese un numero:");
    scanf("%d", &nroUsu);
    printf("%d", nroUsu);

    if (nroUsu == nroAle)
    {
        printf("Son iguales. Felicidades!");
        return 0;
    }
    else
    {
        printf("Andate a la m...\n");
    }

    printf("Ingrese un numero:");
    scanf("%d", &nroUsu);
    if (nroUsu == nroAle)
    {
        printf("Son iguales. Felicidades!");
        return 0;
    }
    else
    {
        printf("Andate a la m...\n");
    }

    printf("Ingrese un numero:");
    scanf("%d", &nroUsu);
    if (nroUsu == nroAle)
    {
        printf("Son iguales. Felicidades!");
    }
    else
    {
        printf("Mejor suerte la prox......\n");
    }
    printf("Perdiste");
}
