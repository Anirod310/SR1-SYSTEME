#define _POSIX_C_SOURCE 202405L
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>

#define NB_PROC 4
#define N 1

int main(void){

    int pid_successeur = getpid();

    for(int i=NB_PROC; i>0; i--){
        int pid = fork();
        if(pid==-1){
            perror("Erreur création fork");
            exit(-1);
        }
        if(pid==0){//fils
            for(int j=0; j<N; j++){
                printf("[Fils n°%d] Mon pid : %d | Mon successeur : %d\n", i, (int)getpid(), pid_successeur);
            }
            exit(i);
        }
        else{
            pid_successeur = pid;
        }
        
    }

    int retour_fils;

    for(int k=0; k<NB_PROC; k++){

        int pid_fils = wait(&retour_fils);
        printf("[Pere] Fils terminé avec le pid %d et le code de retour %d\n", pid_fils, WEXITSTATUS(retour_fils));

    }

    exit(0);
}


