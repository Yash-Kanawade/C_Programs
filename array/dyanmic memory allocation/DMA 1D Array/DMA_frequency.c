#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , j ,count = 0;
    int* p = NULL;

    //Entering the value of n
    printf("Enter the value of n\n");
    scanf("%d",&n);

    p = (int*) malloc(n * sizeof(int));

    //Entering the array elements
    printf("Enter the number of array elements you want\n");
    for(i = 0; i < n ; i++)
    {
        scanf("%d",p+i);
    }

    //Printing the array elements
    for(i = 0; i < n; i++)
    {
        printf("%d\t",*(p+i));
    }

    //counting the frequency of each element in array
    for(i = 0; i < n; i++)
    {
        count = 0;
        for(j = 1; j < n ; j++)
        {
            if(*(p+i) == *(p+j))
            count++;
        }
        printf("Array elemnt %d is present %d times\n",*(p+i),count);
    }
}