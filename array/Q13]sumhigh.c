/*Q13.Write a C program to create an array of n elements using static 
memory allocation to find 2 subsequent elements whose sum is
maximum*/
#include<stdio.h>
void main()
{
    int arr[10],i,max,max2;
    printf("Enter the array elements\n");
    for(i = 0;i < 5;i++)
    {
        scanf("%d",&arr[i]);
    }
    max = arr[0];
    for(i = 0; i < 5; i++)
    {
        if(arr[i] > max)
        max = arr[i];
    }
    max2 = 0;
    for(i = 0; i < 5; i++)
    {
        if(arr[i] < max && arr[i] > max2)
        max2 = arr[i];
    }
    printf("two number are %d and %d",max,max2);
}    