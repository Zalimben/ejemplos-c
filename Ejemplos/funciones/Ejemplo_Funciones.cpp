/*
Imprimir la suma de dos variables enteras 
que se leen por teclado
*/

// Cabeceras
#include <stdio.h>

// Prototipos
int suma ( int a, int b );
void imprimirCadena(char * b);
void imprimirNro(int nro);

// Funci�n Principal 
int main() {
   	int a, b;
   	printf("Introduzca dos variables enteras: ");
   	scanf("%d%d", &a, &b);
   	imprimirCadena("La suma es: ");
	imprimirNro(suma(a,b));
	return 0;
}

/*
* Funci�n SUMA, recibe dos par�metros enteros
*/
int suma ( int nroA, int nroB )
{
     return nroA+nroB;
}

int resta (int nroA, int nroB)
{
	 return nroA-nroB;
}
/*
* Proceso imprimir, recibe un par�metro cadena para imprimir
*/
void imprimirCadena(char * b) {
	printf("%s", b);
}

/*
* Proceso imprimir, recibe un par�metro entero para imprimir
*/
void imprimirNro(int nro) {
	printf("%d\n", nro);
}

