/*Q1. Write a C program to create an array of n elements using static memory 
allocation that return the positions of the palindrome element in array*/
#include<stdio.h>
void main()
{
    int i,n,arr[10],temp,ans,rem;
    printf("Enter the number of array required\n");
    scanf("%d\n",&n);
    for(i = 0; i < n; i++)
    {
        scanf("%d\n",&arr[i]);
    }
    printf("\n");
    for( i = 0; i < n;i++)
    {
        printf("Unsorted array is\n arr[%d] is %d\n",i,arr[i]);
    }
    
        for(i = 0; i < n; i++)
        {   
            temp = arr[i];
            ans = 0;
            while(temp > 0)
            {
                rem = temp % 10;
                ans = ans * 10 + rem;
                temp = temp / 10;
            }
            if(ans == arr[i])
            printf("palindrome array is arr[%d] is %d\n",i,arr[i]);
        }
}