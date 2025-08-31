#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void main()
{
    int N;
    int* a = NULL;
    puts("Enter the value of n");
    scanf("%d",&N);

    if(N < 0)
    {
        puts("value of n cannot be less than 0");
        exit(EXIT_FAILURE);
    }

    a =  (int*) malloc(N * sizeof(int));
    
    if(a == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    input(a,N);
    sho
    Insertion_sort(a,N);

}