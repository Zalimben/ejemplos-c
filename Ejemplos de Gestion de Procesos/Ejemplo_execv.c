#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

int main (int argc, char *argv[]) 
{
    printf("Creación de Procesos: execv\n");
    int idx;
    printf("Ejecutando el programa invocador (creacionProcesoExecv). Sus argumentos son:\n");
    for (idx = 0; idx < argc; idx++) {
        printf("argv[%d]: %s\n", idx, argv[idx]);
    }
    sleep(10);
    strcpy(argv[0], "fork");
    if (execv ("./fork", argv) < 0) {
        printf("Error en la invocacion a creacionProcesoExecv2\n");
        exit(1);
    };
    exit(0);
}
