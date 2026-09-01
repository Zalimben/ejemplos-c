#include <stdio.h>

int main() {
    int dias, anios, meses, resto;
    
    printf("Introduce el numero de dias: ");
    scanf("%d", &dias);
    
    
    printf("Meses es: %d", meses + 1);
    
    anios = dias / 365;
    resto = dias % 365;
    meses = resto / 30;
    dias = resto % 30;
    
    printf("El numero de dias equivale a %d años, %d meses y %d dias.\n", anios, meses, dias);
    
    return 0;
}

