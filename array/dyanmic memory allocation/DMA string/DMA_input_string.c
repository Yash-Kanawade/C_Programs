#include<stdio.h>
#include<stdlib.h>

void main()
{
    int size = 1 ;
    char ch ;
    char* str = NULL;
    int i = 0;

    str = (char*)malloc(sizeof(char));

    *(str + 0) = '\0';
    
    printf("Enter a string\n");

    do
    {
        scanf("%c",&ch);
        if(ch != '\n')
        {
            size++;
            str = (char*)realloc(str,size);
            *(str + i) = ch;
            *(str + i + 1) = '\0';
            i++;
        }
    } while (ch != '\n');

    printf("Given string is = %s",str);
    
}