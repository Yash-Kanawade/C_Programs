#include<stdio.h>
void main()
{
	int i,n,temp,rem,sum=0,count=0,ans=1;
	printf("Enter the value of n");
	scanf("%d",&n);
	temp = n;
	while(temp > 0)
	{
		count++;
		temp = temp / 10;
	}
	temp = n;
	while(temp > 0)
	{
	rem = temp % 10;
	ans = 1;
		for(i = 1; i <= count ; i++)
			{
			ans = ans * rem;
			}
		sum = sum + ans;
		temp = temp / 10;
	}
	if(n==sum)
	{
	printf("%d is armstrong number\n",n);
	}
	else
	{
		printf("%d is not armstrong number\n",n);
	}	
}