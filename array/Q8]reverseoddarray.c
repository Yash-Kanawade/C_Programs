/*Q8. Write a C program to create an array of n elements using static memory 
allocation from user and replace all odd numbers by their reverse 
number.
*/
#include<stdio.h>
void main()
{
    int i,n,rem,ans = 0,temp;
    int arr[100];
    printf("enter the number of array");
    scanf("%d",&n);
    for(i = 0; i < n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("unsorted\n");
    for(i = 0;i < n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    for(i = 0; i < n; i++)
    {
        if(arr[i] % 2 != 0)
        {
            temp = arr[i];
            ans = 0;
            while(temp > 0)
            {
                rem = temp % 10;
                ans = ans * 10 + rem;
                temp = temp / 10;
            }
            arr[i] = ans;
        }
    }
    printf("Final sorted array\n");
    for(i = 0;i < n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
}