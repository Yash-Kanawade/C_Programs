#include<stdio.h>
void main()
{
int n,first_digit,last_digit;
printf("Enter the value of n=");
scanf("%d",&n);
last_digit = n % 10;
while(n >= 10)
{
n = n / 10;
}
first_digit = n;
printf("first digit=%d\nLast digit=%d\n",first_digit,last_digit);
}