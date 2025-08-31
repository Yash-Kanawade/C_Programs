/*Q3. Write a C program to create an array of n elements using static memory 
allocation to print all unique elements in an array.*/
#include<stdio.h>
void main()
{
    int i,n,arr[10],count = 0,j;
    printf("Enter the number of array elements required\n");
    scanf("%d\n",&n);
    for(i = 0; i < n; i++)
    {
        scanf("%d\n",&arr[i]);
    }
    printf("\n");
    for( i = 0; i < n; i++)
    {
        count = 0;
        for(j = 0; j <= n;j++)
        {
            if(arr[i] == arr[j])
            count++;
        }
        if(count == 1)
        printf("unique array = %d\n",arr[i]);
        
    }
    
}