/*Q4. Write a C program to create an array of n elements using static memory 
allocation to insert new value in the array (sorted list).*/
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
    printf("\n");
    printf("elemnt you want to insert\n");
    scanf("%d",&x);
    for(i = n-1;i >=0 ; i--)
    {
        if(arr[i] > x)
        {
            arr[i+1] = arr[i];
        }
        if(arr[i] < x)
        break;
        arr[i] = x;
    }
        for(i = 0;i <= n;i++)
        {
            printf("arr[%d] is %d\n",i,arr[i]);
        }
}