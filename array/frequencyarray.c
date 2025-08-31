#include<stdio.h>
void main()
{
    int i,n,j,count=0;
    int arr[50];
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
        count = 0;
        for(j=0;j<n;j++)
        {
            if( arr[i] == arr[j])
            count++;
        }
    printf("%d is %d times\n",arr[i],count);
    printf("\n");
    }
}