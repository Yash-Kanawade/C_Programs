#include<stdio.h>
void main()
{
	int row,col,n;
	printf("Enter the value of n=");
	scanf("%d",&n);
	for(row = 1;row <= n;row++)
	{
		for(col = 1;col<=n - row + 1;col++)
		{
		printf("%d ",n-row+1);
		}
		printf("\n");
	}
}