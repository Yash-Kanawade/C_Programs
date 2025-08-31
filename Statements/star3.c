#include<stdio.h>
void main()
{
	int row,col,n;
	printf("enter the value of n=");
	scanf("%d",&n);
	for(row = 1;row < n ; row++)
	{
		for(col = n;col <=n - row + 1; col++)
		{
			printf("* ");
		}
		printf("\n");
	}
}