#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n ;
    int* p = NULL;

    printf("Enter the value of n\n");
    scanf("%d",&n);

    p = (int*) malloc(n * sizeof(int));


    printf("Enter the number of array elements you want\n");
    for(i = 0; i < n ; i++)
    {
        scanf("%d",p+i);
    }
    for(i = 0; i < n; i++)
    {
        printf("%d\t",*(p+i));
    }

    printf("\n");
    
    printf("Even array elements are:\n");
    for(i = 0 ; i < n; i++)
    {
        if(*(p+i) % 2 == 0)
        {
            printf("%d\t",*(p+i));
        }
    }

    printf("\n");

    printf("Odd array elements are:\n");
    for(i = 0 ; i < n; i++)
    {
        if(*(p+i) % 2 != 0)
        {
            printf("%d\t",*(p+i));
        }
    }
}