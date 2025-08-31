#include<stdio.h>
int tribo(int);
void main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    printf("Required tribonacci number is :%d",tribo(n));

}

int tribo(int n)
{
    if(n == 0)
        return 0;
    
    if(n == 1 || n == 2)
        return 1;

    if(n < 0)
        return 0;
    
    return tribo(n - 1) + tribo(n - 2) + tribo(n - 3);
}
