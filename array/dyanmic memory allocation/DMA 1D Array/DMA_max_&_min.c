#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , j , temp , max , min;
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

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(*(p+j) < *(p+i))
            {
                temp = *(p+i);
                *(p+i)= *(p+j);
                *(p+j) = temp;
            }
        }
    }
    printf("The sorted array is as follows\n");
    for(i = 0 ; i < n ; i++)
    {
        printf("%d\t",*(p+i));
    }
    
    printf("\n");
    
    max = *(p + 0);
    for(i = 1; i < n; i++)
    {
        if(*(p+i) > max)
        {
            max = *(p+i);
        }
    }

    min = *(p + 0);
    for(i = 1; i < n; i++)
    {
        if(*(p+i) < min)
        {
            min = *(p+i);
        }
    }
    
    printf("%d is the max",max);
    printf("\n");
    printf("%d is the min",min);
}