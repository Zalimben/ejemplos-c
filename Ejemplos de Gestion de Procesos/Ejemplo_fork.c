#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
    printf("Creación de Procesos\n");
    pid_t proceso;
    proceso = fork();
    switch (proceso) {
        case -1:
            printf("No he podido crear el proceso hijo \n");
            break;
        case 0:
            printf("Soy el hijo, mi PID es %d y mi PPID es %d \n", getpid(), getppid());
            sleep(15); //suspende el proceso 15 segundos
            break;
        default:
            printf("Soy el padre, mi PID es %d y el PID de mi hijo es %d \n", getpid(), proceso);
            sleep(30); //suspende el proceso 30 segundos. Acaba antes el hijo.
    }
    printf("Final de ejecución de %d \n", getpid());
    exit(0);
}
