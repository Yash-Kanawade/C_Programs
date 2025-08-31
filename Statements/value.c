#include<stdio.h>
void main()
{
	int row,col,n,value=1;
	printf("Enter the value of n=");
	scanf("%d",&n);
	for(row = 1;row <= n;row++)
	{
		for(col = 1;col<=row;col++)
		{
		printf("%d ",value);
		value++;
		}
		printf("\n");
	}
}