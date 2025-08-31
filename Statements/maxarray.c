#include<stdio.h>
void main()
{
int i,n,max;
int arr[100];
printf("Enter the number of array required\n");
scanf("%d",&n);
for(i=0;i < n;i++)
{
scanf("%d",&arr[i]);
}
max=arr[0];
for(i = 1;i > n;i++)
{
if(max < arr[i])
max = arr[i];
}
printf("the max is %d",max);
}