#include<stdio.h>

int main(){
	float radio, cia, area;	
	printf("Ingrese el radio:\n");
	scanf("%f",&radio);
	cia=2*3.14*radio;
	area=3.14*radio*radio;
	printf("\nLa circunferencia es: %f\n",cia);
	printf("\nEl area del circulo es: %f\n",area);
	
	return 0;
}
