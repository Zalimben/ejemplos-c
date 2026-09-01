#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("\n");
    printf("Zona de Datos: fork\n");
    int idx;
    int jdx;
    pid_t proceso;
    proceso = fork();
    switch (proceso) {
        case -1:
            printf("\nNo he podido crear el proceso hijo");
            break;
        case 0:
            idx = 0;
            printf("\nSoy el hijo, mi PID es %d y mi variable i (inicialmente a %d) es par", getpid());
            for (jdx = 0; jdx < 5; jdx++) {
                idx++;
                idx++;
                printf("\nSoy el hijo, mi variable i es %d", idx);
            };
            break;
        default:
            idx = 1;
            printf("\nSoy el padre, mi PID es %d y mi variable i (inicialmente a %d) es impar", getpid());
            for (jdx = 0; jdx < 5; jdx++) {
                idx++;
                idx++;
                printf("\nSoy el padre, mi variable i es %d", idx);
            }
    }
    printf("\nFinal de ejecucion de %d\n", getpid());
    exit(0);
}
    
    