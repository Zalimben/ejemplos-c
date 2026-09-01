/*Dados dos valores a y b, indicar a trav s de un mensaje cu l de los 2 es el mayor (Ej:  El mayor es a ). 
En caso de que sean iguales, indicarlo a trav s de un mensaje.*/

#include <stdio.h>

int main(){
    int a,b;
    
    printf("Ingrese el pimer valor\n");
	scanf("%d",&a);
    printf("Ingrese el segundo valor\n");
    scanf("%d",&b);
       
    if(a > b){
		printf("El primer valor ingresado, %d es el mayor",a);
	} else if(b > a){
		printf("El segundo valor ingresado, %d es el mayor",b);
	} else {
		printf("Los valores ingresados son iguales");
	}

   return 0;
}
