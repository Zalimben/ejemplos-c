/*
Imprimir la suma de dos variables enteras 
que se leen por teclado
*/

// Cabeceras
#include <stdio.h>

// Prototipos
// tipoDeDatoRetorna nombreMetodo (tipoData param)
int suma ( int nro1, int nro2 );
void imprimirCadena(char * frase);
void imprimirNro(int nro);

/*
* Función SUMA, recibe dos parámetros enteros
*/
int suma ( int a, int b ) {
    return a+b;
}


/*
* Proceso imprimir, recibe un parámetro cadena para imprimir
*/
void imprimirCadena(char * cadena) {
	printf("%s", cadena);
}

/*
* Proceso imprimir, recibe un parámetro entero para imprimir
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


