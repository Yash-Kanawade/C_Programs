#include<stdio.h>
int fun(int,int);

void main()
{
    int x,y;
    printf("Enter the value of x =");
    scanf("%d",&x);
    printf("Enter the value of y =");
    scanf("%d",&y);

    printf("The required value is %d",fun(x,y));
}

int fun(int x, int y)
{
    int ans = x;
    y--;
    if(y == 0)
        return ans;
    else
        return ans * fun(x,y);
}