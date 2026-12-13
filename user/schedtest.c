#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(void)
{
    int pid = fork();

    if (pid < 0) {
        printf("Error al crear el proceso\n");
        exit(1);
    }

    if (pid == 0) {
        // Proceso hijo
        for (int i = 1; i <= 20; i++) {
            printf("PROCESO HIJO: iteracion %d\n", i);

            // Simular trabajo de CPU
            for (volatile int j = 0; j < 1000000; j++);
        }
    } else {
        // Proceso padre
        for (int i = 1; i <= 20; i++) {
            printf("PROCESO PADRE: iteracion %d\n", i);

            // Simular trabajo de CPU
            for (volatile int j = 0; j < 1000000; j++);
        }

        wait(0);
    }

    exit(0);
}
