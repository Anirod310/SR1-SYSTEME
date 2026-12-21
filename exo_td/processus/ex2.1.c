#define _POSIX_C_SOURCE 202405L
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main(void){
    pid_t pid = fork();

    if(pid==-1){
        perror("Erreur fork");
        exit(1);
    }

    if(pid==0){
        printf("[Fils] Pid de mon père : %d | Mon Pid : %d\n", getppid(), getpid());
    }
    else{
    printf("[Pere] Mon Pid : %d\n", getpid());
    exit(0);
    }
}

