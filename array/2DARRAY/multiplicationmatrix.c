#include<stdio.h>
void main()
{
    int i = 0, j = 0,k = 0;
    int arr[3][3];
    printf("Enter value of array \n");
    for(i = 0;i < 3; i++ )
    {
        for(j = 0;j < 3 ; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(i = 0;i < 3; i++ )
    {
        for(j = 0;j < 3 ; j++)
        {
            printf("%d\t ",arr[i][j]);
        }
    }
    for(i = 0;i < 3; i++)
    {
        for(j = 0;j < 3; j++)
        {
            arr[i][j] = arr[j][k]*arr[j][k];
        }
    }
}