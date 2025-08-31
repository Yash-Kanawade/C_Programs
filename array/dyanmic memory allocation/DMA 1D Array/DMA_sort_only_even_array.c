#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i , n , j = 0, count = 0, temp;
    int* p = NULL;
    int* q =NULL;

    printf("Enter the value of n\n");
    scanf("%d",&n);

    p = (int*) malloc(n * sizeof(int));
    

    q = (int*) malloc( count * sizeof(int));

    //Array elements taken in p
    printf("Enter the number of array elements you want\n");
    for(i = 0; i < n ; i++)
    {
        scanf("%d",p+i);
    }

    //count even array elements
    for(i = 0 ; i < n; i++)
    {
        if(*(p+i) % 2 == 0)
        count++;
    } 

    //printing of array elements in p
    printf("Array elemnts in p are :\n");
    for(i = 0; i < n; i++)
    {
        printf("%d\t",*(p+i));
    }

    printf("\n");

    //Array elements taken in q
    for(i = 0; i < n ; i++)
    {
        if(*(p+i)% 2 == 0)
        {
            *(q+j) = *(p+i);
            j++;
        }
    }  

    //Sorting of array elements in q
    for(i = 0; i < count; i++)
    {
        for(j = i+1; j < count; j++)
        {
            if(*(q+i) > *(q+j))
            {
            temp = *(q + i);
            *(q+i) = *(q+j);
            *(q+j) = temp;
            }
        }        
    }

    printf("\n");

    //printing of sorted q array
    printf("Sorted Array elemnts in q are :\n");
    for(i = 0; i < count; i++)
    {
        printf("%d\t",*(q+i));
    }
    
    //adding sorted array q in array p
    j = 0;
    for(i = 0 ; i < n; i++)
    {
        if(*(p+i) % 2 == 0)
        {
            *(p+i) = *(q+j);
            j++;
        }
    }

    printf("\n");
    // printing even sorted p array
    printf("Even Sorted p array is as follow:\n ");
    for(i = 0; i < n; i++)
    {
        printf("%d\t",*(p+i));
    }
}