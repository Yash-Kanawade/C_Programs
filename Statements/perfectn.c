#include<stdio.h>
void main()
{
	int i,n,sum=0,limit;
	printf("Enter the value of limit=");
	scanf("%d",&limit);
	for(n = 1; n <= limit; n++)		
	{
			for(i = 1; i <=0 ; i++)
			{
				sum = 0;
				if(n % i == 0)
				{
				sum = sum + i;
				if(sum == n)
				printf("%d",i);
				}
			}
	}
}