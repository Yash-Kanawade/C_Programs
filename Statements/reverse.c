#include<stdio.h>
void main()
{
int n,x,rem,ans=0;
printf("Enter the value of n=");
scanf("%d",&n);
x=n;
while(n > 0)
{
rem = n % 10;
ans = ans * 10 + rem;
n = n / 10;
}
printf("Reverse number of %d is %d",x,ans);
}