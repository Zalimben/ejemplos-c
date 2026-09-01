#include <stdio.h>

int main(){
    float a,b,c;
    printf("Ingrese lado\n");
    scanf("%f",&a);
    printf("Ingrese lado\n");
    scanf("%f",&b);
    printf("Ingrese lado\n");
    scanf("%f",&c);
    if(((a + b) > c) && ((a + c) > b) && ((b + c) > a )) {
        printf("Si Forma un triangulo");
    } else {
        printf("No Forma un triangulo");
    }
   return 0;
}
