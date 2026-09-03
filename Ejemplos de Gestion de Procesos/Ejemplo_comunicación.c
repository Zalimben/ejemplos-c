#include <sys/types.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <signal.h>
#define VUELTAS 10000000000LL

void hijo(int sig) {
    printf("\tIsaac: ¡Padre! ¿Qué haces?\n");
    printf("\t  AAAhhhhhhhh...");
    printf("\n");
    // getppid() -> id del proceso padre
    kill(getppid(), SIGUSR1);
    exit(0);
}

void padre(int sig) {
    printf("\tAbraham: ¡Hijo! ¿Qué he hecho?\n");
    printf("\t  Noooooooooo...");
    printf("\n");
    exit(0);
}

int main(void) {
    long long int i;
    pid_t proceso;
    proceso = fork();
    switch (proceso) {
        case -1:
            printf("No he podido crear el proceso hijo. \n");
            break;
        case 0:
            printf("Soy Isaac, mi PID es %d y mi PPID es %d. \n", getpid(), getppid());
            signal(SIGUSR1, hijo);
            for (i=0; i<VUELTAS; i++);
            break;
        default:
            printf("Soy Abraham, mi PID es %d y el PID de mi hijo es %d. \n", getpid(), proceso);
            signal(SIGUSR1, padre);
            sleep(5); //suspende el proceso 1 segundo.
            printf("\n\tAbraham: Voy a matar a mi hijo.\n");
            sleep(5); //suspende el proceso 15 segundos.
            // proceso = id del proceso hijo
            kill(proceso, SIGUSR1);
            for (i=0; i<VUELTAS; i++);
    }
    exit(0);
}
