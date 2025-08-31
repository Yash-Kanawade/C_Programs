#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , rows , cols , r2 , c2;
    int ** ptr = NULL;
    int** qtr = NULL;

    printf("Enter the number of rows \n");
    scanf("%d",&rows);
    printf("Enter the number of colums\n");
    scanf("%d",&cols);

    ptr = (int**)malloc(rows*sizeof(int*));
    qtr = (int**)malloc(r2*sizeof(int*));

    for(i = 0 ; i < rows ; i++)
    {
        *(ptr+i) = (int*)malloc(rows*sizeof(int));
    }

    printf("Enter the array elements\n");
    for(i = 0 ; i < rows ; i++)
    {
        for(j = 0 ; j < cols ; j++)
        {
            scanf("%d",*(ptr+i)+j);
        }
    }

    printf("Array elements are\n");
    for(i = 0 ; i < rows ; i++)
    {
        for(j = 0 ; j < cols ; j++)
        {
            printf("%d\t",*(*(ptr+i)+j));
        }
        printf("\n");
    }

    printf("Enter the number of rows \n");
    scanf("%d",&r2);
    printf("Enter the number of colums\n");
    scanf("%d",&c2);

    for(i = 0 ; i < r2 ; i++)
    {
        *(qtr+i) = (int*)malloc(r2*sizeof(int));
    }

    printf("Enter the array elements\n");
    for(i = 0 ; i < r2 ; i++)
    {
        for(j = 0 ; j < c2; j++)
        {
            scanf("%d",*(qtr+i)+j);
        }
    }

    printf("Array elements are\n");
    for(i = 0 ; i < r2 ; i++)
    {
        for(j = 0 ; j < c2 ; j++)
        {
            printf("%d\t",*(*(qtr+i)+j));
        }
        printf("\n");
    }
}

