#include<stdio.h>
void main()
{
int i,n,search,flag=0;
int arr[100];
printf("Enter the number of array ");
scanf("%d",&n);
for(i = 0;i < n; i++)
{
scanf("%d",&arr[i]);
}
printf("Enter searching elements ");
scanf("%d",&search);
for(i = 0;i < n;i++)
{
if(search==arr[i])
{
flag=1;
printf("the required element is%d",i);
break;
}
}
if(flag==0)
{
printf("there is no such element");
}
}
