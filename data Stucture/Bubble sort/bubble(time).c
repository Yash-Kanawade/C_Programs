#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int);
void show(int* , int , const char*);
void Bubble_sort(int* , int);
void swap(int* , int*);

void main()
{
    int* a = NULL;
    int n;
    
    time_t start_time , end_time , delta_time;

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
    start_time = time(0);
    puts("After sorting\n");
    Bubble_sort(a,n);
    end_time = time(0);
    delta_time = end_time - start_time;
    show(a,n,"After sorting");
    printf("Total elapsed time is %d\n",delta_time);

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

void Bubble_sort(int* a, int n)
{
    int i , itr , temp ,flag = 0;
    for(itr = 1; itr < n;itr++)
    {
        flag = 0;
        for(i = 0; i < n - itr; i++)
        {
            if(a[i] > a[i + 1])
            {
                swap(&a[i] , &a[i+1]);
                flag ++;
            }
        }
        if(flag == 0)
        {
            break;
            printf("Array is sorted\n");
        }
    }

}

void swap(int* num1 , int* num2)
{
    int temp;
    temp =*num1 ;
    *num1 = *num2;
    *num2 = temp;
}