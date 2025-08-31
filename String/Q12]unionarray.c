/*12.Write a C program to create an array of n elements using static 
memory allocation to Find Union & Intersection of 2 arrays.*/
#include<stdio.h>
void main()
{
    int arr[10],brr[10],crr[20],i,k=0,j,flag = 0,z = 0;
    printf("Enter values of array arr\n");
    for(i = 0; i < 5;i++)
    {
    scanf("%d\n",&arr[i]);
    }
    printf("Enter values of array brr\n");
    for(i = 0; i < 5;i++)
    {
    scanf("%d\n",&brr[i]);
    }
    for(i = 0; i < 5; i++)
    {
        flag = 0;
        j = k;
        while(j >= 0)
        {
            if(crr[j] == arr[i])
            {
                flag = 1;
                break;
            }
            j--;
        }
        if(flag == 0)
        {
        crr[k] = arr[i];
        k++;
        }
    }
    for(z = 0; z < 5; z++)
    {
        flag = 0;
        j = k;
        while(j >= 0)
        {
            if(crr[j] == brr[z])
            {
                flag = 1;
                break;
            }
            j--;
        }
        if(flag == 0)
        {
        crr[k] = brr[z];
        k++;
        }
    }
    for(i=0;i<10;i++)
    {
    printf("crr is %d\n",crr[i]);
    }
}