#include<stdio.h>
int fibo(int);
void main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    printf("Required Fibonacci number is :%d",fibo(n));

}

int fibo(int n)
{
    if(n == 0)
        return 0;
    
    if(n == 1)
        return 1;
    
    return fibo(n - 1) + fibo(n - 2);
}