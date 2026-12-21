#define _POSIX_C_SOURCE 202405L
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

int main(int argc, char *argv[]){
    if(argc < 2){
        fprintf(stderr,"Usage : %s entier1 [entier2] [...]\n", argv[0]);
        exit(1);
    }

    char* endptr;
    errno = 0;

    for(int i=1; i<argc;i++){
        long int val = strtol(argv[i], &endptr, 10);
        if(endptr==argv[i] || errno != 0){
            fprintf(stderr,"%s n'est pas un entier valide !\n", argv[i]);
        }
        else{
            printf("%lu\n",val);
        }
    }

    exit(0);

}