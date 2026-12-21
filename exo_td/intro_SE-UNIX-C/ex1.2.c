#define _POSIX_C_SOURCE 202405L
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[]){
    if(argc != 2){
        fprintf(stderr,"Usage : %s nom_variable_env\n", argv[0]);
        exit(1);
    }
    else if (getenv(argv[1]) == NULL){
        fprintf(stderr,"%s n'est pas une variable d'environement !\n", argv[1]);
        exit(2);
    }
    else{
        printf("%s = %s\n", argv[1], getenv(argv[1]));

    }
    exit(0);
}