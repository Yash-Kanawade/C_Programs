/*Q11. Write a C program to create an array of n elements using static 
memory allocation to Find the two Elements such that their Sum is 
Closest to given number*/
#include<stdio.h>
void main()
{
    int i,j,n,arr[10],sum = 0,num,diff = 0,no1,no2;
    printf("Enter the number of array elements required\n");
    scanf("%d",&n);
    for( i = 0; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i = 0; i < n; i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    diff = arr[0] + arr[1];
    for(i = 0 ; i < n ; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            sum = arr[i] + arr[j];
            if(sum > num)
            {
                if(diff > sum - num)
                diff = sum - num;
                no1 = arr[i];
                no2 = arr[j];
            }
            if(num > sum )
            {
                if(diff > num - sum)
                {
                    diff = num - sum;
                    no1 = arr[i];
                    no2 = arr[j];
                }
            }
        }
    }
    printf("no1 = %d and no2 = %d",no1,no2);

}