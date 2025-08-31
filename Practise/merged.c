#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void show(int* , int , char const*);
void input(int* , int );
void merge_sort(int* , int);

void main()
{
    int N ;
    printf("Enter the value of N\n");
    scanf("%d",&N);

    int* a = NULL;
    a = (int*) malloc(N * sizeof(int));

    if(N < 0)
    {
        puts("Value of N cannot be zero");
        exit(EXIT_FAILURE);
    }

    if(a == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    input(a , N ) ;
    show(a , N , "Before sorting\n");
    merge_sort(a , N);
    show(a , N , "After sorting\n");
}

void merge_sort(int* a , int N)
{
    int mid , low , high;
    low = 0; 
    high = N - 1;
    if(low < high)
    mid = (low + high) / 2;
    merged_proc(a, low , mid - 1 , high);
    merged_proc(a, low , mid , high);

}

merged_proc(int* a , int low, int mid ,int high)
{
    int i;
    int* a1 = NULL;
    int* a2 = NULL;

    int N1 ,N2 , j , k ;

    N1 = low + mid;
    N2 = mid + high;

    a1 = (int) malloc( N1 * sizeof(int));
    a2 = (int) malloc( N2 * sizeof(int));

    if(a1 == NULL)
    {
        puts("errror in memory allocation\n");
        exit(EXIT_FAILURE);
    }
    if(a2 == NULL)
    {
        puts("errror in memory allocation\n");
        exit(EXIT_FAILURE);
    }

    for(i = 0 ; i < N1 ; i++)
    {
        a1[i] = a[i + mid];
    }
    for(i = 0 ; i < N2 ; i++)
    {
        a1[i] = a[i + mid];
    }
}
