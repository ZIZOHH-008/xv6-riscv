
#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

void
trabajar(int unidades)
{
  volatile int i;

  for(i = 0; i < unidades * 1000000; i++)
    ;
}

int
main(void)
{
  int pid_a, pid_b;

  printf("\n=== PRUEBA MLFQ: INGRESO TARDIO ===\n");

  // Crear proceso A
  pid_a = fork();

  if(pid_a == 0) {
    printf("[PADRE] Proceso A inicia: PID=%d\n", getpid());
    trabajar(500);
    printf("[PADRE] Proceso A termina: PID=%d\n", getpid());
    exit(0);
  }

  // Dar tiempo para que A llegue a Q2
  printf("[PADRE] Esperando 40 ticks...\n");
  trabajar(80);

  // Crear proceso B cuando A ya debería estar en Q2
  pid_b = fork();

  if(pid_b == 0) {
    printf("[PADRE] Proceso B inicia: PID=%d\n", getpid());
    trabajar(200);
    printf("[PADRE] Proceso B termina: PID=%d\n", getpid());
    exit(0);
  }

  printf("[PADRE] A PID=%d, B PID=%d\n", pid_a, pid_b);

  wait(0);
  wait(0);

  printf("=== FIN DE LA PRUEBA ===\n");

  exit(0);
}
