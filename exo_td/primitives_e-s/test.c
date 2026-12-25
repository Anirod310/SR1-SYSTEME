#define _POSIX_C_SOURCE 202405L
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>

int main(int argc, char* argv[]){
    if(argc != 3){
        fprintf(stderr,"Usage : %s fich_source fich-dest\n", argv[0]);
        exit(1);
    }

    int fd_source = open(argv[1], O_RDONLY);
    if(fd_source==-1){
        perror(argv[1]);
        exit(2);
    }

    int fd_dest = open(argv[2], O_WRONLY|O_TRUNC|O_CREAT, S_IRUSR | S_IRGRP | S_IWUSR);
    if(fd_dest==-1){
    perror(argv[2]);
    exit(2);
    }

    char buffer[512];
    int octets_lus;

    while((octets_lus = read(fd_source, buffer, sizeof(buffer))) > 0){
        int octets_ecrits = write(fd_dest, buffer, octets_lus);
        if(octets_ecrits == -1){
            perror(argv[2]);
            exit(3);
        }
    }
    
    if(octets_lus == -1){
        perror(argv[1]);
        exit(4);
    }

    close(fd_source);
    close(fd_dest);

    exit(0);

}