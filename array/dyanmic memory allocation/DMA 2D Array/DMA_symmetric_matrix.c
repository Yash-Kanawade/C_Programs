#include<stdio.h>
#include<stdlib.h>
void main()
{
    int i , j , rows , cols ,flag = 0;
    int** ptr = NULL;
    int** qtr = NULL;

    printf("Enter number of rows\n");
    scanf("%d",&rows);
    printf("Enter number of colums\n");
    scanf("%d",&cols);

    ptr = (int**)malloc(rows * sizeof(int*));
    qtr = (int**)malloc(rows * sizeof(int*));

    for(i = 0 ; i < rows ; i++)
    {
        *(ptr + i)= (int*)malloc(cols*sizeof(int)); 
    }
    for(i = 0 ; i < rows ; i++)
    {
        *(qtr + i)= (int*)malloc(cols*sizeof(int)); 
    }

    printf("Enter array elements\n");
    for(i = 0 ; i < rows ; i++)
    {
        for( j = 0 ; j < cols ; j++)
        {
            scanf("%d", *(ptr + i)+j);
        }
    }

    printf("Array elements are\n");
    for(i = 0 ; i < rows ; i++)
    {
        for( j = 0 ; j < cols ; j++)
        {
            printf("%d\t", *(*(ptr + i)+j));
        }
        printf("\n");
    }

    for(i = 0 ; i < cols ; i++)
    {
        for(j = 0 ; j < rows ; j++)
        {
            *(*(qtr + i) + j) = *(*(ptr + j) + i);
        }
    }

    printf("Transpose of given matrix is:\n");
    for(i = 0 ; i < rows ; i++)
    {
        for( j = 0 ; j < cols ; j++)
        {
            printf("%d\t", *(*(qtr + i)+j));
        }
        printf("\n");
    }

    for(i = 0 ; i < rows ; i++)
    {
        for(j = 0; j < cols ; j++)
        {
            if(*(*(ptr + i) + j) != *(*(qtr + i) + j))
            {
                printf("The given matrix is not symmetric\n");
                flag = 1;
                break;
            }
        }
        if(flag == 1)
        break;
    }

    if(flag == 0)
    printf("The given matrix is symmetric matrix\n");
}