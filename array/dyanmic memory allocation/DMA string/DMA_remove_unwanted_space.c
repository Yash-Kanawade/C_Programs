#include<stdio.h>
#include<stdlib.h>

void main()
{
    int size = 1, i = 0; 
    char ch ; 
    char* str = NULL;
    str = (char*)malloc(sizeof(char));

    printf("Enter the string\n");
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
    
    i = 0;
    while(*(str + i) != '\0')
    {
        while(*(str + i) == ' ')
        {
            i++;
        }
        while(*(str + i) != ' ' && *(str + i) != '\0')
        {
            printf("%c",*(str + i));
            if(*(str + i + 1) == ' ')
            printf("%c",*(str + i +1));
            i++;
        }
    }
}