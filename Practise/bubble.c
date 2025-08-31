#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void show(int* , int , char const*);
void input(int* , int);
void bubble_sort(int* , int);
void swap(int* , int*);

void main()
{
    int N;
    printf("Enter the number of elements you want\n");
    scanf("%d",&N);

    int* a = NULL;

    if(N < 0)
    {
        puts("Value of N cannnot be 0 \n");
        exit(EXIT_FAILURE);
    }

    a = (int*) malloc(N * sizeof(int));

    if(a == NULL)
    {
        puts("Error in memory allocation\n");
        exit(EXIT_FAILURE);
    }

    input(a, N);
    show(a , N , "Before sorting");
    bubble_sort(a,N);
    show(a ,N , "After sorting");
}


void input(int* a , int N)
{
    int i;
    srand(time(0));

    for(i = 0 ; i < N; i++)
    {
        a[i] = rand();
    }
}

void show(int*a , int N , char const* msg)
{
    int i;
    if(msg != NULL)
    {
        printf(msg);
        for(i = 0 ; i < N ; i++)
        {
            printf("a[%d] : %d\n", i ,a[i]);
        }
    }
}

void bubble_sort(int* a, int N)
{
    int itr , i;
    for(itr = 1; itr < N; itr++)
    {
        for(i = 0 ; i < N - itr; i++)
        {
            if(a[i] > a[i+1])
            {
                swap(&a[i] , &a[i+1]);
            }
        }
    }
}


void swap(int* i , int* j)
{
    int temp;
    temp = *i;
    *i = *j;
    *j = temp;

}