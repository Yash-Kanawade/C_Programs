/*Q6. Write a C program to create an array of n elements using static memory 
allocation from user and print second maximum element in given array.*/
#include<stdio.h>
void main()
{
    int i,n,max,arr[10],max2;
    printf("Enter the number of array elements required\n");
    scanf("%d",&n);
    for( i = 0; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i = 0; i < n; i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    max = arr[0];
    for( i = 1; i < n ; i++)
    {
        if(arr[i] > max)
        max = arr[i];
    }
    max2 = 0;
    for(i = 0; i < n; i++)
    { 
        if(arr[i] < max)
        {
            if(arr[i] > max2 && arr[i]!= max)
            max2 = arr[i];
        }
    }
    printf("Thw second highest element in the array is %d",max2);
}