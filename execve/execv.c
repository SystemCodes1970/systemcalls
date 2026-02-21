#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

extern char **environ;

int main(void){
    pid_t pid;
    char* argv[] = {
        "./pa",
        "How",
        "Are",
        "you?",
        NULL
    };
    char** envp = environ;

    if((pid = fork()) < 0){
        perror("fork()");
        exit(EXIT_FAILURE);
    }
    else if(pid == 0){
        printf("===CHILD PROCESS STARTED===\n");
        if(execve("./pa",argv,envp) < 0){
            perror("execve()");
            exit(EXIT_FAILURE);
        }
        puts("===CHILD PROCESS ENDS===\n"); //this isn't gonna print
    }else{
        wait(NULL);
        exit(EXIT_SUCCESS);
    }
}