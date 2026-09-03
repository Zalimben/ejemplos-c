#include <unistd.h>
#include <stdlib.h>
#include <signal.h>
#define VUELTAS 1000000000LL

void confirmar(int sig) {
    char resp[100];
    write(1, "Quiere terminar? (s/n):", 24);
    read(0, resp, 100);
    if (resp[0]=='s') {
        printf("Ejecución finalizada!");
        exit(0);
    }
}

int main(void) {
    long long int idx;
    
    signal(SIGINT, SIG_IGN);
    write(1, "No hago caso a CONTROL-C\n", 25);
    for (idx=0; idx<VUELTAS; idx++);
    
    signal(SIGINT, SIG_DFL);
    write(1, "Ya hago caso a CONTROL-C\n", 25);
    
    for (idx=0; idx<VUELTAS; idx++);
    
    signal(SIGINT, confirmar);
    write(1, "Ahora lo que digas\n", 19);

    for (idx=0; idx<VUELTAS; idx++);
    exit(0);
}