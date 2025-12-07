#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  int i;
  for(i = 0; i < 5; i++){
    void *p = sbrk(4096); // pedir 1 página (4KB)
    printf("Iter %d: pid %d pidió memoria, dirección %p\n", i, getpid(), p);
    printf("Uso actual de memoria: %d bytes\n", getmem(getpid()));
    sleep(20);
  }
  exit(0);
}