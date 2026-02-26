#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>


int main(void){
    printf("----Program has started-----\n");

    printf("Initial heap: %p\n",sbrk(0));

    void* a = sbrk(50);
    printf("50 bytes is added at a: %p\n",a);
    printf("now heap is: %p\n",sbrk(0));

    void* b = sbrk(100);
    printf("100 bytes is added at b: %p\n",b);
    printf("now heap is: %p\n",sbrk(0));

    sbrk(-100);
    printf("Freed 100 bytes\n");
    printf("now heap is: %p\n",sbrk(0));

    exit(EXIT_SUCCESS);
}