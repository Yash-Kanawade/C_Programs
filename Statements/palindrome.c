#include<stdio.h>
void main()
{
int n,rem,ans = 0,x;
printf("Enter the value of n=");
scanf("%d",&n);
x = n;
while( n > 0)
{
rem = n % 10;
ans = ans * 10 + rem;
n = n / 10;
}	
if(ans == x)
printf("The given number is palindrome");
else
printf("The given number is not a palindrome");
}