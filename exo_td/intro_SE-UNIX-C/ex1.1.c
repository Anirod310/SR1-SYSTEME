#define _POSIX_C_SOURCE 202405L
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[]){
    for(int i=0; i<argc; i++){
        printf("%s\n", argv[i]);
    }

    exit(0);
}