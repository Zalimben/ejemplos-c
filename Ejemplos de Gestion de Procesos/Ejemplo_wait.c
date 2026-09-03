#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <wait.h>

int main() {
    printf("\n");
    printf("Proceso en espera\n");
    pid_t proceso;
    proceso = fork();
    switch (proceso) {
        case -1:
            printf("\nNo he podido crear el proceso hijo");
            break;
        case 0:
            printf("\nSoy el hijo, mi PID es %d y mi PPID es %d\n", getpid(), getppid());
            printf("Soy el hijo y voy a dormir...");
            sleep(10);
            break;
        default:
            printf("Soy el padre, mi PID es %d y el PID de mi hijo es %d\n", getpid(), proceso);
            printf("Soy el padre y estoy esperando...\n");
            wait(0);
            printf("\nSoy el padre y termine de esperar\n");
    }
    printf("\nFinal de ejecucion de %d \n", getpid());
    exit(0);
}   