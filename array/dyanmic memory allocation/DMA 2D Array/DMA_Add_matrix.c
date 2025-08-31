#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , j , row1 , row2, row3 , col1, col2 ,col3;
    int** ptr = NULL;
    int** qtr = NULL;
    int** rtr = NULL;


    printf("Enter the number of rows in matrix 1 \n");
    scanf("%d",&row1);
    printf("Enter the number of columns in matrix 1\n");
    scanf("%d",&col1);
    
    ptr = (int**)malloc(row1 * sizeof(int*));

    for(i = 0 ; i < row1 ; i++)
    {
        *(ptr+i) = (int*)malloc(row1*sizeof(int));
    }

    printf("Enter the array elements\n");
    for(i = 0 ; i < row1 ; i++)
    {
        for(j = 0 ; j < col1 ; j++)
        {
            scanf("%d",*(ptr+i)+j);
        }
    }

    printf("Array elements are\n");
    for(i = 0 ; i < row1 ; i++)
    {
        for(j = 0 ; j < col1 ; j++)
        {
            printf("%d\t",*(*(ptr+i)+j));
        }
        printf("\n");
    }

    printf("Enter the number of rows in matrix 2 \n");
    scanf("%d",&row2);
    printf("Enter the number of columns in matrix 2\n");
    scanf("%d",&col2);

    qtr = (int**)malloc(row2 * sizeof(int*));

    for(i = 0 ; i < row2 ; i++)
    {
        *(qtr+i) = (int*)malloc(row2*sizeof(int));
    }

    printf("Enter the array elements\n");
    for(i = 0 ; i < row2 ; i++)
    {
        for(j = 0 ; j < col2 ; j++)
        {
            scanf("%d",*(qtr+i)+j);
        }
    }

    printf("Array elements are\n");
    for(i = 0 ; i < row2 ; i++)
    {
        for(j = 0 ; j < col2 ; j++)
        {
            printf("%d\t",*(*(qtr+i)+j));
        }
        printf("\n");
    }

    printf("Enter the number of rows in matrix 3 \n");
    scanf("%d",&row3);
    printf("Enter the number of columns in matrix 3\n");
    scanf("%d",&col3);

    rtr = (int**)malloc(row3 * sizeof(int*));

    for(i = 0 ; i < row3 ; i++)
    {
        *(rtr+i) = (int*)malloc(row3*sizeof(int));
    }
    
    for(i = 0 ; i < row3 ; i++)
    {
        for(j = 0 ; j < col3 ; j++)
        {
            *(*(rtr + i) + j) = *(*(ptr + i) + j) + *(*(qtr + i) + j);
        }
    }

    printf("Array elements are\n");
    for(i = 0 ; i < row3 ; i++)
    {
        for(j = 0 ; j < col3 ; j++)
        {
            printf("%d\t",*(*(rtr+i)+j));
        }
        printf("\n");
    }
}