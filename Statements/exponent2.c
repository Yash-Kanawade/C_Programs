#include<stdio.h>
void main()
{
	int n1,n2,i,ans = 1;
	printf("Enter the value of n1=");
	scanf("%d",&n1);
	printf("Enter the value of n2=");
	scanf("%d",&n2);
	for(i = 1; i <= n2; i++)
	{
		ans = ans * n1;
	}
	printf("%d",ans);
}