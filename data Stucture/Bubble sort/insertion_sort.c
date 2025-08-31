#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int);
void show(int* , int , const char*);
void insertion_sort(int* , int);
void swap(int* , int*);

void main()
{
    int* a = NULL;
    int n;

    puts("Enter the number of array elements you want\n");
    scanf("%d",&n);

    if(n < 0)
    {
        puts("Invalid number enter\n");
        exit(EXIT_FAILURE);
    }

    a = (int*) malloc(n * sizeof(int));

    if(a == NULL)
    {
        puts("Error in memory allocation\n");
        exit(EXIT_FAILURE);
    }

    input(a,n);
    show(a,n,"Before sorting");
    printf("\n\n");
    puts("After sorting\n");
    insertion_sort(a,n);
    show(a,n,"After sorting");

    free(a);
    a = NULL;

}

void input(int* a , int n)
{
    int i;
    srand(time(0));

    for(i = 0; i < n; i++)
    {
        a[i] = rand();
    }
}

void show(int* a , int n , const char* msg)
{
    int i;
    if(msg = NULL)
        puts(msg);

    for(i = 0; i < n; i++)
    {
        printf("a[%d] = %d\n",i,a[i]);
    }
}

void insertion_sort(int* a, int n)
{
    int key;
    int empty , i;
    for(i = 1; i < n; i++)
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

void swap(int* num1 , int* num2)
{
    int temp;
    temp =*num1 ;
    *num1 = *num2;
    *num2 = temp;
}