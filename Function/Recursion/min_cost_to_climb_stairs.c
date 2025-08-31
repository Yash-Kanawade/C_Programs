#include<stdio.h>
int mincost(int[],int,int);           //ts = target stairs and cs = current stairs
int min(int,int);

void main()
{
    int cost[]={10,15,20};
    int n = 3;

    printf("The minimun cost is %d",mincost(cost,1,n));
}

int mincost(int cost[] ,int cs,int ts)
{
    int onejump,twojump;
    if(cs == ts)
        return 0;

    if(cs > ts)
        return 1000;

    onejump = cost[cs]+mincost(cost,cs+1,ts);
    twojump = cost[cs]+mincost(cost,cs+2,ts);
    return min(onejump,twojump);
}

int min(int a,int b)
{
    if(a > b)
        return b;
    if(a < b)
        return a;
}