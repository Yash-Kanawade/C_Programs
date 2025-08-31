#include<stdio.h>
#include<stdlib.h>
void main()
{
    int i , j , rows1, cols1 , rows2 , cols2 ,  k ;
    int** ptr = NULL;
    int** qtr = NULL;
    int** mul = NULL;

    //Entering the number of rows and column required in matrix1.
    printf("Enter number of rows\n");
    scanf("%d",&rows1);
    printf("Enter number of colums\n");
    scanf("%d",&cols1);

    //Forming an array 1 in which address of other 3 array are store.
    ptr = (int**)malloc(rows1 * sizeof(int*));
    
    //Forming 3 array in which int value is going to be store.
    for(i = 0 ; i < rows1 ; i++)
    {
        *(ptr + i)= (int*)malloc(cols1*sizeof(int)); 
    }

    //Entering the array elements in 3 arrays i.e in the matrix.
    printf("Enter array elements\n");
    for(i = 0 ; i < rows1 ; i++)
    {
        for( j = 0 ; j < cols1 ; j++)
        {
            scanf("%d", *(ptr + i)+j);
        }
    }

    //Printing the matrix.
    printf("Array elements are\n");
    for(i = 0 ; i < rows1 ; i++)
    {
        for( j = 0 ; j < cols1 ; j++)
        {
            printf("%d\t", *(*(ptr + i)+j));
        }
        printf("\n");
    }

    //Entering the number of rows and column required in matrix2.
    printf("Enter number of rows\n");
    scanf("%d",&rows2);
    printf("Enter number of colums\n");
    scanf("%d",&cols2);

    //Forming an array 2 in which address of other 3 array are store.
    qtr = (int**)malloc(rows2 * sizeof(int*));

    //Forming 3 array in which int value is going to be store.
    for(i = 0 ; i < rows2 ; i++)
    {
        *(qtr + i)= (int*)malloc(cols2*sizeof(int)); 
    }

    //Entering the array elements in 3 arrays i.e in the matrix.
    printf("Enter array elements\n");
    for(i = 0 ; i < rows2 ; i++)
    {
        for( j = 0 ; j < cols2 ; j++)
        {
            scanf("%d", *(qtr + i)+j);
        }
    }

    //Printing the matrix.
    printf("Array elements are\n");
    for(i = 0 ; i < rows2 ; i++)
    {
        for( j = 0 ; j < cols2 ; j++)
        {
            printf("%d\t", *(*(qtr + i)+j));
        }
        printf("\n");
    }
    
    ////Forming an array 3 in which address of other 3 array are store.
    mul = (int**)malloc(rows1 * sizeof(int*));
    
    //Forming 3 array in which int value is going to be store.
    for(i = 0 ; i < rows1 ; i++)
    {
      *(mul + i)= (int*)malloc(cols1*sizeof(int)); 
    }
    
    //Getting elements in results matrix (matrix3) by
    for(i = 0 ; i < rows1 ; i++)
    {
        for( j = 0 ; j < cols1 ; j++)
        {
            *(*(mul + i) + j) = 0;
            for(k = 0 ; k < rows1 ; k++)
            {
                *(*(mul + i) + j) += *(*(ptr + i) + k) * *(*(qtr + k )+ j);
            }
        }
    }
    
    //printing result. 
    printf("Multiplication of two matrix is are\n");
    for(i = 0 ; i < rows1 ; i++)
    {
        for( j = 0 ; j < cols1 ; j++)
        {
            printf("%d\t", *(*(mul + i)+j));
        }
        printf("\n");
    }
}