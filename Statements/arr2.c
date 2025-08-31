#include<stdio.h>
void main()
{
int n,i;
int arr[100];
printf("Enter the number of array required\n");
scanf("%d",&n);
printf("Enter array elments\n");
for(i = 0; i <= n ; i++)
{
scanf("%d",&arr[i]);
}
for(i = n; i >= 0; i--)
{
printf("arr[%d] is %d\n",i,arr[i]);
}
}