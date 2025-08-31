#include<stdio.h>
void main()
{
	int n,i,limit,sum=0,count=0,ans=1,temp,rem;
	printf("Enter the value of limit=");
	scanf("%d",&limit);
	for(n = 1; n <= limit; n++)
	{
		temp = n;
		count = 0;
		sum=0;
		while( temp > 0)
		{
			count++;
			temp = temp / 10;
		}
		temp = n;
		while(temp > 0)
		{
			ans=1;
			rem = temp % 10;
			for(i = 1; i <= count; i++)
			{
				ans = ans * rem;
			}
			sum = sum + ans;
			temp = temp / 10;
		}
		if(sum==n)
		printf("The %d is armstrong number\n",n);
	}
}	
		
		