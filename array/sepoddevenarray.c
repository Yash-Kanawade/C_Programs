#include<stdio.h>
void main()
{
    int i,j,n,temp;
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
    while(i < j)
    {
        while(arr[i] % 2 != 0)
        {
            i = 0;
            i++;
        }
        while(arr[j] % 2 == 0)
        {
            j = n;
            j--;
        }
        if(i < j)
        {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    printf("sorted\n");
    for(i = 0;i < n;i++)
    {
        printf("arr[%d] is %d\n",i,arr[i]);
    }
    }
}  