#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  int i;
  for(i = 1; i <= 3; i++){
    if(fork() == 0){
      // hijo
      setpriority(getpid(), i * 10); // prioridad 10, 20, 30
      int j;
      for(j = 0; j < 50; j++){
        printf("Proceso %d con prioridad %d ejecutando iter %d\n", getpid(), i*10, j);
        sleep(10);
      }
      exit(0);
    }
  }
  // padre espera a todos
  for(i = 0; i < 3; i++) wait(0);
  exit(0);
}