#include<stdio.h>
void main()
{
	int row,col,n;
	printf("Enter the value of n=");
	scanf("%d",&n);
	for(row = 1;row <= n;row++)
	{
		for(col = 1;col<=row;col++)
		{
		if(row==col)
		printf("%d ",row);
		else
		printf("* ");
		}
		printf("\n");
	}
}