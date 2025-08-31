#include<stdio.h>
#include<stdlib.h>

void main()
{
    int i = 0 , j = 0 , k = 0;
    char ch;
    char** str = NULL;
    int size = 1;
    //Forming array in which address of 3 array are gonna store.
    str = (char**)malloc(3*sizeof(char*));

    //forming 3 array in which character value are goona store.
    for(i = 0; i < 3;i++)
    {
        *(str + i) = (char*)malloc(3 * sizeof(char));
    }

    //taking string of city name
    for(i = 0 ; i < 3 ; i++)
    {
        for(j = 0; j < 3 ; j++)
        {
            k = 0;
            (*(str + i) + j)+k = '\0';

            printf("Enter the string\n");

            do
            {
                scanf("%c",&ch);
                if(ch != '\n')
                {
                    size++;
                    (str + i)+j = (char*)realloc(*(str + i) + j , size);
                    (*(str + i) + j ) + k = ch;
                    (*(str + i) + j ) + k + 1 = '\0';
                    k++;
                }
            } while (ch != '\n');
            
        }
    }

    //printing the matrix
    for(i = 0 ; i < 3; i++)
    {
        for(j = 0 ; j < 3 ; j++)
        {
            printf("%s",*(*(str + i) + j));
        }
        printf("\n");
    }

}