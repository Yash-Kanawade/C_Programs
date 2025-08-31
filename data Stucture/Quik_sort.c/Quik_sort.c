#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int* , int);
void show(int* ,int , const char *);
int partition(int* , int , int);
void quiksort(int* , int ,int);
void main()
{
    int* a  = NULL;
    int N ;
    puts("Enter value of N");
    scanf("%d",&N);

    if(N < 0)
    {
        puts("Value of N cannot be zero");
        exit(EXIT_FAILURE);
    }

    a =(int*) malloc(N * sizeof(int));

    if(a == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    input(a,N);
    show(a , N ,"Before sort:");
    quiksort(a , 0 , N);
    show(a , N ,"After sort:");
    
}

void input(int* a , int N)
{
    int i;

    srand(time(0));
    for(i = 0 ; i < N ; i++)    
    {
        a[i] = rand();
    }

}

void show(int* a ,int N , const char* msg)
{
    int i;
    if(msg != NULL )
    {
        puts(msg);
    }
    for(i = 0 ; i < N ; i++)
    {
        printf("a[%d] is %d\n", i ,a[i]);
    }
}
    int partition(int* a ,int p , int r)
    {
        int i = p - 1;
        int j , temp;
        int pivot = a[r];
        for(j = p; j < r ;j++)
        {
            if(a[j] < pivot)
            {
                i++;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
            temp = a[i+1];
            a[i+i] = a[r];
            a[r] = temp;

            return i+1;
    }

    void quiksort(int* a , int p , int r)
    {
        int q;
        if(p < r)
        {
            q = partition(a , p , r);
            quiksort(a , p , q - 1);
            quiksort(a , q + 1 , r);
        }
    }