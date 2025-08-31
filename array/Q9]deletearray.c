/*Q9. Write a C program to create an array of n elements using static
memory allocation to accept position from user and delete an element 
at given position from an array.*/
#include<stdio.h>
void main()
{
    int i,n,x,j,y,temp;
    int arr[100];
    printf("enter the number of array");
    scanf("%d",&n);
    for(i = 0; i <= n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("unsorted\n");
    for(i = 0;i <= n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    for(y = 0;y <= n; y++)
    {
        for(i = y+1;i <= n ; i++)
        {
            if(arr[y] > arr[i])
            {
                temp = arr[y];
                arr[y] = arr[i];
                arr[i]= temp;
            }
        }
    } 
    printf("sorted\n");
    for(i = 0;i <= n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    for(i = 0;i <= j;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    printf("Enter the array you want to delete\n");
    scanf("%d",&x);
    for( j = 0; j <= n; j++)
    {
        if(arr[j] == x)
        {
            arr[j] = arr[j+1];
            for(i=j+1;i <= n;i++)
            {
                arr[i] = arr[i+1];
            }
        }
    }
    for(i = 0;i < n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
}