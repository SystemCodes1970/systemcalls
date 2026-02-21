#include <stdio.h>

int main(int argc,char* argv[]){

    printf("---NEW PROGRAM STARTED----\n");
    for(int i = 0;i < argc; i++)
        printf("argv[%d]: %s\n",i,argv[i]);
    
    printf("---NEW PROGRAM ENDED----\n");
}