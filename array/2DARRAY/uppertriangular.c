#include<stdio.h>
void main()
{
    int i , j,flag = 0;
    int a[3][3];
    printf("Enter the value of array\n");
    for(i = 0;i < 3 ; i++)
    {
    for(j = 0;j < 3;j++)
    
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i = 0;i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            if(i > j)
            {
                if(a[i][j] != 0)
                {
                    printf("The matrix is not uppper triangular matrix\n");
                    flag = 1;
                    break;
                }
            }
            else
            {
                if(a[i][j] == 0)
                {
                    printf("The matrix is not uppper triangular matrix\n");
                    flag = 1;
                    break;
                }
            }
        }
    }
    if(flag == 0)
    printf("The given matrix is upper triangular matrix");
}