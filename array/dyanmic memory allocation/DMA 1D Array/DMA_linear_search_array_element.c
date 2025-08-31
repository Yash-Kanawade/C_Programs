#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , flag = 0;
    int* p = NULL;
    int* search = NULL;

    printf("Enter the value of n\n");
    scanf("%d",&n);

    p = (int*)malloc(n * sizeof(int));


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

    search = (int*)malloc(sizeof(int));
    printf("Enter the array elements that you want to search\n");
    scanf("%d",search);

    for(i = 0; i < n ; i++)
    {
        if( *(p+i) == *search)
        {
            printf("%d array is present on index %d\n ",*search,i);
            flag = 1;
            break;
        }
    }

    if(flag == 0)
    printf("Element enter in search is not present in the array\n");

    free(p);
    free(search);
}