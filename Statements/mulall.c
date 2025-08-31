#include<stdio.h>
void main()
{
int n,x;
    printf("Enter the value of n=");
    scanf("%d",&n);
    for(x = 1;x <= n;x++)
    {
	Multiplication(x);
	printf("\t");
    }
}
function Multiplication(int x){
	int i,ans=0;
for(i = 1;i <= 10; i++)
        {
        ans=x * i;
        printf("%d * %d = %d\n",x,i,ans);
        }
}