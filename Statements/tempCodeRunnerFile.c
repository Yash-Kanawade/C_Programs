#include<stdio.h>
void main()
{
int i =0,n,x=0;
printf("Enter the value of n=");
scanf("%d",&n);
x = n % 10;
printf("The last digit of given number is=%d\n",x);
while(n < 10)
{
i = n % 10;
printf("",i);
n = n/10;
}
printf("the value of first digit=%d",i);
}