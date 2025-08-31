/*Q10. Write a C program to create an array of n elements using static 
memory allocation to Find 2 Elements in the Array such that 
difference between them is Largest*/
#include<stdio.h>
void main()
{
    int i,n,max,min,count = 0;
    int arr[100];
    printf("enter the number of array");
    scanf("%d",&n);
    for(i = 0; i < n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("unsorted\n");
    for(i = 0;i < n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    max = arr[0];
    for(i = 1; i < n;i++)
    {
        if(arr[i] > max)
        max = arr[i];
    }
    min = arr[0];
    for(i = 1; i < n;i++)
    {
        if(arr[i] < min)
        min = arr[i];
    }
    printf("two number are %d and %d",min,max);
}