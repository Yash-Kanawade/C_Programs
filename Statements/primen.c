#include<stdio.h>
void main()
{
	int i,n,limit,count=0;
	printf("Enter the value of limit");
	scanf("%d",&limit);
	for(n = 1;n <= limit; n++)
	{
		count=0;
		for(i=1; i<=n;i++)
		{
			if(n % i== 0)
			{
				count++;
			}
		}
		if(count == 2)
		{
			printf("The %d is prime number\n",n);
		}
	}
}	
	
			