#include<stdio.h>
int factorial(int);

void main(void)
{
    int n = 10;
    
    printf("Factorial of %d is %d",n,factorial(n));

}

int factorial(int no)
{
    if(no == 1)
        return 1;
    else
        return no * factorial(no - 1);

}
