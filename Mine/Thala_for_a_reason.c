#include<stdio.h>
void main()
{
    int i = 0;
    char arr[100];
    int num = 0 , count = 0 , sum = 0;

    printf("Enter any number\n");
    scanf("%d",&num);

    for(i = 0 ; i < num ; i++)
    {
        count++;
        sum = sum + i;
    }

    if(num == 7)
    printf("Thala for a reason\n");
    else if(count == 7) 
    {
        printf("Total number of digits are 7\n");
        printf("Thala for a reason\n");
    }
    {
    else if(sum == 7)
    printf("Addition of numbers =  7\n");
    printf("Thala for a reason\n");
    }
    else
    printf("Still Thala for a reason\n");
}