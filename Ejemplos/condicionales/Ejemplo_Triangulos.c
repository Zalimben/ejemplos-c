#include <stdio.h>

int main()
{
	int angulo;
	printf("Ingresa el  valor del angulo >>");
	scanf("%d",&angulo);

	if( angulo>=0 && angulo<= 360 );
	{
		if(angulo == 90)
    		printf("El angulo es recto");
		else
    		printf("El angulo no es recto");

	} else {
		printf("Fuera de rango");
	}
	return 0;
}

