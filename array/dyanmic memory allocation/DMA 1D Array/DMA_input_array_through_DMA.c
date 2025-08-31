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

    
}