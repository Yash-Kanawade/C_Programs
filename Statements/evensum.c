#include<stdio.h>
void main()
{
int i;
int n;
int ans = 0;
printf("Enter the value of n=");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
if(i%2==0)
ans=ans+i;
}
printf("Addition of even number from 1 to %d=%d",n,ans);
}


