#include<stdio.h>
int no_of_ways(int, int);

void main()
{ 
    int n;
    printf("Enter number of stairs =");
    scanf("%d",&n);
    printf("Number of stairs %d have %d ways to climb",n,no_of_ways(0,n));

}

int no_of_ways(int cs,int ts)  //current stairs = cs and target stairs = ts
{
    int onejump,twojump;

    if(cs == ts)
        return 1;

    if(cs > ts)
        return 0;

    onejump = no_of_ways(cs+1,ts);
    twojump = no_of_ways(cs+2,ts);

    return onejump + twojump;
}