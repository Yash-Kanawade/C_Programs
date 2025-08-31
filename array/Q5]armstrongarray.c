/*Q5. Write a C program to create an array of n elements using static memory 
allocation to print all Armstrong numbers from given array.
*/
#include<stdio.h>
void main()
{
    int i,n,arr[10],count = 0,temp,rem = 0,ans = 1,sum = 0;
    printf("Enter the number of array elements required\n");
    scanf("%d\n",&n);
    for(i = 0; i < n; i++)
    {
        scanf("%d\n",&arr[i]);
    }
    printf("\n");
    for(i = 0 ; i < n; i++)
    {
        temp = arr[i];
        while(temp > 0)
        {
            count++;
            temp = temp / 10;
        }
        temp = arr[i];
        while(temp > 0)
        {
            rem = temp % 10;
            ans = 1;
            for(i = 1; i <= count ; i++)
            {
                ans = ans * rem;
            }
            sum = sum + ans;
            temp = temp / 10;
        }
        if(arr[i] == sum)
        printf("arr[%d] or %d is armstrong element4\n",i,arr[i]);
        else
        printf("arr[%d] or %d is not armstrong element\n",i,arr[i]);
    }
}    