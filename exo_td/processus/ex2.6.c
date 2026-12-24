#define _POSIX_C_SOURCE 202405L
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void){

    int pid = fork();
    if(pid==-1){
        perror("Erreur fork");
        exit(1);
    }
    if(pid==0){//fils
        execlp("ls", "ls", "-l", NULL);
        perror("Erreur execlp");
        exit(2);
    }

    wait(NULL);
    int pid2 = fork();
    if(pid2==-1){
        perror("Erreur fork");
        exit(1);
    }
    if(pid2==0){//fils
        execlp("pwd", "pwd", NULL);
        perror("Erreur execlp");
        exit(3);
    }

    wait(NULL);
    exit(0);
}
