#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , j , temp = 0 , low , high , mid , flag = 0;
    int* p = NULL;
    int* search = NULL ;

    printf("Enter the value of n\n");
    scanf("%d",&n);

    p = (int*) malloc(n * sizeof(int));

    printf("Enter the number of array elements you want\n");
    for(i = 0; i < n ; i++)
    {
        scanf("%d",p+i);
    }
    for(i = 0; i < n; i++)
    {
        printf("%d\t",*(p+i));
    }

    printf("\n");

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(*(p+j) < *(p+i))
            {
                temp = *(p+i);
                *(p+i)= *(p+j);
                *(p+j) = temp;
            }
        }
    }
    printf("The sorted array is as follows\n");
    for(i = 0 ; i < n ; i++)
    {
        printf("%d\t",*(p+i));
    }
    
    printf("\n");

    search = (int) malloc(sizeof(int));
    printf("Enter the element that you want to search\n");
    scanf("%d",search);

    low = 0;
    high = n - 1;
    
    while(low <= high)
    {
        mid = (low + high) / 2;
        if(*(p+mid) == * search)
        {
            printf("Search element %d found at index %d\n",*search,mid);
            flag = 1;
            break;
        }
        else if(*(p+mid) > *search)
        {
            high = mid - 1;
        }
        else if(*(p+mid) < *search)
        {
            low = mid + 1;
        }
    }

    if(flag == 0)
    {
        printf("There no search element in these array\n");
    }
}