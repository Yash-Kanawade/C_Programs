#include<stdio.h>
void main()
{
    int i,n,min;
    int arr[100];
    printf("enter the number of required array\n");
    scanf("%d",&n);
    for(i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i = 0;i < n; i++)
    {
        printf("arr[%d] is %d",i,arr[i]);
    }
    min = arr[0];
    for(i = 1; i < n; i++)
    {
        if(min > arr[i])
        min = arr[i];
    }
    printf("\n");
    printf("minimun value of array elements is=%d",min);
}