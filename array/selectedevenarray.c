#include<stdio.h>
void main()
{
    int i,j,n,k,temp;
    int arr[50];
    int brr[50];
    printf("Enter the number of array\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    for(i=0;i<n;i++)
    {
        if(arr[i] % 2 == 0)
        {
        brr[j] = arr[i];
        j++;
        }
    }
    printf("unsorted\n");
    for(i = 0;i < j;i++)
    {
        printf("brr[%d] is %d\n",i,brr[i]);
    }
    printf("\n");
    for(i = 0; i < j; i++)
    {
        for(k = i+1; k < j; k++)
        {
            if(brr[i] > brr[k])
            {
                temp = brr[i];
                brr[i] = brr[k];
                brr[k] = temp;
            }
        }
    }
    printf("sorted brr\n");
    for(i = 0;i < j;i++)
    {
        printf("brr[%d] is %d\n",i,brr[i]);
    }
    printf("\n");
    for(i = 0; i < n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            arr[i] = brr[k];
            k++;
        }
    }
    printf("Finally all sorted array is as follows\n");
    for(i = 0;i < n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
}