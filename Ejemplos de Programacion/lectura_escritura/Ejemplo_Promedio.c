#include <stdio.h>

int main()
{
    float a, b, c, d, e;
    float promedio;
    printf("Ingrese numero 1\n");
    scanf("%f", &a);
    printf("Ingrese numero 2\n");
    scanf("%f", &b);
    printf("Ingrese numero 3\n");
    scanf("%f", &c);
    printf("Ingrese numero 4\n");
    scanf("%f", &d);
    printf("Ingrese numero 5\n");
    scanf("%f", &e);

    promedio = (a + b + c + d + e) / 5;

    printf("Promedio = %f", promedio);

    return 0;
}
