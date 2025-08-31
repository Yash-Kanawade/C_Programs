#include<stdio.h>
void main()
{
int n,i;
int arr[100];
printf("Please enter the number of elememts in array \n");
scanf("%d",&n);
printf("Enter the array elements");
for(i = 0; i < n; i++)
{
scanf("%d",&arr[i]);
}
printf("tell array elements"); 
for(i = 0; i < n; i++)
{
printf("arr[%d] = %d\n",i,arr[i]);
}
}