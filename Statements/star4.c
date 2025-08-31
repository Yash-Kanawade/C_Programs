#include<stdio.h>
void main()
{
	int row,n,i;
	printf("Enter the value of n=");
	scanf("%d",&n);
	for(row = 1; row <= n;row ++)
	{
		for( i= 1;i <= n;i++)
		{
			if(i <= n-row)
				printf("  ");
			else
				printf("* ");
		}
	}
	printf("\n");
}