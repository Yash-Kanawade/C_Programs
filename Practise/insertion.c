#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void main()
{
    int N;
    printf("Enter the value of N\n");
    scanf("%d",&N);

    if(N < 0)
    {
        puts("value of N cannot be zero\n");
        exit(EXIT_FAILURE);
    }

    int* a = NULL;

    a = (int*) malloc(N * sizeof(int));

    if(a == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    input(a , N);
    show(a , N , "Before Sorting");
    insertion(a , N);
    show(a , N , "After sorting");

}

void input(int* a , int N)
{
    srand(time(0));
    int i;
    for(i = 0 ; i < N ; i++)
    {
        a[i] = rand();
    }
}

void show(int* a , int N , char const* msg)
{
    int i;
    if(msg != NULL)
    {
        printf(msg);
        for(i = 0 ; i < N ; i++)
        {
            printf("a[%d] : %d\n",i , a[i]);
        }
    }
}

void insertion(int* a ,int N)
{
    int i;
    int key;
    int empty;
    for(i = 1 ;i < N ;i++)
    {
        key = a[i];
        empty = i;
        while(empty > 0 && a[empty - 1] > key)
        {
            a[empty] = a[empty - 1];
            empty--;
        }
        a[empty] = key;
    }
}