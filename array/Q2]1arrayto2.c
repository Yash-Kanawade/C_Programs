/*Q2. Write a C program to create an array of n elements using static memory 
allocation to copy the elements of one array into another array.*/
#include<stdio.h>
void main()
{
    int i,n,brr[10];
    int arr[10];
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
for(i = 0; i < n; i++)
{
    brr[i] = arr[i];
}
    for(i = 0;i < n ; i++)
    {
        printf("brr[%d] is %d\n",i,brr[i]);
    }
}