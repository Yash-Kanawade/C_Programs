#include<stdio.h>
#include<stdlib.h>
void main()
{
    int i , j , rows , cols, total_elements, zeros , ones , flag1 = 0 , flag2 = 0;
    int** ptr = NULL;

    printf("Enter number of rows\n");
    scanf("%d",&rows);
    printf("Enter number of colums\n");
    scanf("%d",&cols);

    ones = rows;
    total_elements = rows * cols;
    zeros = total_elements - ones; 

    ptr = (int**)malloc(rows * sizeof(int*));

    for(i = 0 ; i < rows ; i++)
    {
        *(ptr + i)= (int*)malloc(cols*sizeof(int)); 
    }

    printf("Enter the array elements\n");
    for( i = 0; i < rows; i++)
    {
        for(j = 0 ; j < cols ; j++)
        {
            scanf("%d",*(ptr + i) + j);
        }
    }

    for(i = 0 ; i < rows ; i++)
    {
        for(j = 0; j < cols ; j++)
        {
            if(i == j)
            {
                if(*(*(ptr + i)+j) == 1)
                flag1++;
            }
            if(i != j)
            {
                if(*(*(ptr + i)+j) == 0)
                flag2++;
            }
        }
    }

    for(i = 0 ; i < rows ; i++)
    {
        for( j = 0 ; j < cols ; j++)
        {
            printf("%d\t", *(*(ptr + i)+j));
        }
        printf("\n");
    }

    if(ones == flag1 && zeros == flag2)
    {
        printf("The given matrix is identity matrix\n");
    }
    else
    {
        printf("the givn matrix is not identity matrix\n");
    }
}