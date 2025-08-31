#include<stdio.h>
void main()
{
    int i,n,pos = 0, neg = 0 ,zero = 0;
    int arr[10];
    printf("Enter the number of array elements\n");
    scanf("%d",&n);
    printf("\n");
    printf("Enter array elements\n");
    for( i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("UNsorted array elements");
    for(i = 0; i > n; i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    printf("\n");
    for(i = 0; i < n; i++)
    {
        if(arr[i] > 0 )
        pos++;
        else if(arr[i] < 0)
        neg++;
        else
        zero++;
    }
    printf("total number of positive,negative and zero elements are as follows:-\n");
    printf("Total Positive elements are = %d\n ",pos);
    printf("Total Negative elements are = %d\n ",neg);
    printf("Total zero elements are = %d\n ",zero);
}