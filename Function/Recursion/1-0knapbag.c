#include<stdio.h>
int profit(int)
void main()
{
    int n = 3 , max;
    int capacity = 4;
    int weight[] = {1 , 2 , 3};
    int profit[] = {4 , 5 , 1};

    max = max_profit(weight,profit,0,n,capacity);
    printf("Maximum profit is =%d ", max);
}

int profit(int weight[] , int profit[] , int CI , int n ,int capacity)
{
    int consider = 0 , no_consider;
    if(CI == n)
    {
        return 0;
    }

    if(weight[CI] <= capacity)
    {
        consider = profit[CI] + max_profit(weight, profit , CI+1, capacity - weight[CI]);

    }
    no_consider = max_profit(weight,profit,CI,n,capacity);
    return max(consider,no_consider);
}

int max(int n1 , int n2)
{
    return n1>n2?n1:n2;
}