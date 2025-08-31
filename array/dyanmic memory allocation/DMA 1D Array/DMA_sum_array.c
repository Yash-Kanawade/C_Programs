#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , sum = 0;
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


    for(i = 0 ; i < n; i++)
    {
        sum = sum + *(p+i);
    }
    printf("Sum is %d",sum);
    
}