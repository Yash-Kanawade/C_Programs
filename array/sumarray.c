#include<stdio.h>
void main()
{
    int i,n,sum=0;
    int arr[100];
    printf("Enter the number of array\n");
    scanf("%d",&n);
    for(i = 0;i < n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i = 0;i < n;i++)
    {
        sum = sum + arr[i];
    }
    printf("the required sum is %d",sum);
}