#include<stdio.h>
void main()
{
	int n1,n2,i,HCF;
	printf("Enter the value of n1=");
	scanf("%d",&n1);
	printf("Enter the value of n2=");
	scanf("%d",&n2);
	for(i = 1; i<= n1 && i <= n2; i++)
	{
	if(n1%i == 0 && n2%i == 0)
		{
		HCF = i;
		}
	}
	printf("%d",HCF);
}