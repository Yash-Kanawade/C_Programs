#include<stdio.h>
void main()
{
    int i,y,n,temp;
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
    for(y = 0;y < n; y++)
    {
        for(i = y+1;i < n ; i++)
        {
            if(arr[y] > arr[i])
            {
                temp = arr[y];
                arr[y] = arr[i];
                arr[i]= temp;
            }
        }
    } 
    printf("sorted ascending\n");
    for(i = 0;i < n/2;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    for(y = 0;y < n; y++)
    {
        for(i = y+1;i < n ; i++)
        {
            if(arr[y] < arr[i])
            {
                temp = arr[y];
                arr[y] = arr[i];
                arr[i]= temp;
            }
        }
    } 
    printf("sorted descending\n");
    for(i = 0;i < n/2;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
}
