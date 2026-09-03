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
            idx = 100;
            printf("\nSoy el hijo, mi PID es %d y mi variable idx (inicialmente a %d)", getpid());
            int numHijo = 100;
            for (jdx = 0; jdx < 5; jdx++) {
                idx++;
                idx++;
                printf("\nSoy el hijo, mi variable idx es %d", idx);
            };
            printf("\nSoy el hijo, mi variable de numHijo es %d", numHijo);
            break;
        default:
            printf("\nSoy el padre, mi PID es %d y mi variable idx (inicialmente a %d)", getpid());
            for (jdx = 0; jdx < 5; jdx++) {
                idx++;
                idx++;
                printf("\nSoy el padre, mi variable idx es %d", idx);
            }
            printf("\nSoy el padre, mi variable de numHijo es %d", numHijo);
    }
    printf("\nFinal de ejecucion de %d\n", getpid());
    exit(0);
}
    
    