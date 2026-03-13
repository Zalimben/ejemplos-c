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

    time_t t;
    /* Inicializa el generador de nros aletatorios */
    srand((unsigned)time(&t));

    nroAle = (rand() % 10) + 1;
    printf("Nro Aleatorio: %d\n", nroAle);
    printf("Ingrese un numero: ");
    int oportunidades = (rand() % 5) + 1;
    while (oportunidades > 1)
    {
        scanf("%d", &nroUsu);
        if (nroUsu == nroAle)
        {
            printf("Son iguales. Felicidades!");
            return 0;
        }
        else
        {
            if (oportunidades - 1 > 1)
            {
                printf("Siga intentando...\n");
                printf("Ingrese un numero: ");
            }
        }
        oportunidades = oportunidades - 1;
    }
    printf("Perdiste");
}
