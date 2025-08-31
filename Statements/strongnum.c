#include<stdio.h>
void main()
{
	int n,i,sum=0,ans=1,rem,temp;
	printf("Enter the value of n=");
	scanf("%d",&n);
	temp = n;
	while(n > 0)
	{
		rem = n % 10;
		ans = 1;
		for(i = 1; i<= rem; i++)
		{
			ans = ans * i;
		}
		sum = sum + ans;
		n = n / 10;
	}
	if(sum == temp)
	{
		printf("%d is strong number",temp);
	}
	else
	{
		printf("%d is not a strong number",temp);
	}
}
		