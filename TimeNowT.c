#include<stdio.h>
#include <stdint.h>
#include <time.h>

int main()
{
    time_t ct;
    time_t seg;
    seg = time(NULL); 
    time(&ct);

    printf("time_t agora:\n");
    printf(ctime(&ct));
    printf("\n");
    printf("Se passaram %ld segundos desde 00:00 de 01/01/1970", seg);

    return(0);
}