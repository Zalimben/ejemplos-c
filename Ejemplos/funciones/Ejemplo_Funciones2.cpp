/*
Imprimir la suma de dos variables enteras 
que se leen por teclado
*/

// Cabeceras
#include <stdio.h>

// Prototipos
// tipoDeDatoRetorna nombreMetodo (tipoData param...)
int suma ( int nro1, int nro2 );
void imprimirCadena(char * frase);
void imprimirNro(int nro);

/*
* Funci�n SUMA, recibe dos par�metros enteros
*/
int suma ( int a, int b ) {
    return a+b;
}

int mult(int nroA, int nroB)
{
	return nroA*nroB;
}


/*
* Proceso imprimir, recibe un par�metro cadena para imprimir
*/
void imprimirCadena(char * cadena) {
	printf("%s", cadena);
}

/*
* Proceso imprimir, recibe un par�metro entero para imprimir
*/
void imprimirNro(int nro) {
	printf("%d\n", nro);
}


// Programa Principal 
int main() {
   	int a, b;
   	printf("Introduzca dos variables enteras: ");
   	scanf("%d%d", &a, &b);
   	imprimirCadena("La suma es: ");
	imprimirNro(suma(a,b));
	return 0;
}


