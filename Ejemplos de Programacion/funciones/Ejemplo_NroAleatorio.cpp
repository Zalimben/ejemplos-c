#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int i, n;
   	time_t t;
   
   	n = 5;
   
   	/* Inicializa el generador de nros aletatorios */
   	srand((unsigned) time(&t));

   	/* Imprimi 5 números aleatorios entre 0 y 49 */
   	for( i = 0 ; i < n ; i++ ) {
    	printf("Nro Aleatorio: %d\n", rand() % 50);
   	}
   	
}

