#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , j , temp ;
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
    printf("The ascending array is as follows\n");
    for(i = 0 ; i < n/2 ; i++)
    {
        printf("%d\t",*(p+i));
    }


    printf("\n");


    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(*(p+j) > *(p+i))
            {
                temp = *(p+i);
                *(p+i)= *(p+j);
                *(p+j) = temp;
            }
        }
    }
    printf("The Desecnding array is as follows\n");
    for(i = 0 ; i < n/2 ; i++)
    {
        printf("%d\t",*(p+i));
    }


    free(p);
    
}