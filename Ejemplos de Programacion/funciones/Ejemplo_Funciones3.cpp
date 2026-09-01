//
// Created by szalimben on 21/4/26.
//
// Escribir una funci´on, a la que se le pase como par´ametro un n´umero N, y muestre en pantalla
// N veces, el mensaje: “M´odulo ejecut´andose”

#include <stdio.h>

// prototipo
void ejecutandose(int veces);

int main ()
{
    printf("Ingrese un numero N: ");
    int N;
    scanf("%d", &N);
    ejecutandose(N);
    return 0;
}

/**
 * Imprime "Mod Ejecutandose" N veces
 * @param veces cantidad de veces a imprimirse
 */
void ejecutandose(int veces)
{
    for (int i = 0; i < veces; i++)
    {
        printf("Mod ejecutandose\n");
    }
}