#include <stdio.h>

int main()
{
	char auxiliar;
	// Modo 1
	
	char unChar;
	printf("Ingrese un caracter (Modo 1): ");
	scanf("%c", &unChar);
	
	if((unChar >=65 && unChar <=90) || (unChar >= 97 && unChar <=122))
	    printf("\nEs letra");
	else
	    printf("\nNo es letra");
	
	
	auxiliar = getchar();
	
	
	// Modo 2
	int unInt;
	printf("\n\nIngrese un caracter (Modo 1): ");
	unInt = getchar();
	
	
	if((unInt >=65 && unInt <=90) || (unInt >= 97 && unInt <=122))
	    printf("\nEs letra");
	else
	    printf("\nNo es letra");
	
	
	return 0;
}
