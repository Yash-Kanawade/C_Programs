#include<stdio.h>
void main()
{
int n,rem,mul=1;
printf("Enter the value of n=");
scanf("%d",&n);
while(n > 0)
{
rem = n % 10;
mul = mul * rem;
n = n / 10;
}
printf("required product=%d",mul);
}