#include<stdio.h>
#include<stdlib.h>

void main()
{
    int size = 1 , size2 = 1;
    char ch,ch2 ;
    char* str = NULL;
    char* str2 = NULL;
    int i = 0, j = 0;

    str = (char*)malloc(sizeof(char));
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

    printf("Given string is = %s\n",str);
    printf("Enter a string2\n");
    i = 0;
    do
    {
        scanf("%c",&ch2);
        if(ch2 != '\n')
        {
            size2++;
            str2 = (char*)realloc(str2,size2);
            *(str2 + i) = ch2;
            *(str2 + i + 1) = '\0';
            i++;
        }
    } while (ch2 != '\n');

    printf("Given string2 is = %s\n",str2);

    i = 0;
    while(*(str + i) != ' ')
    {
        i++;
    }
    i++;
    while(*(str2 + j) != '\0')
    {
        *(str + i) = *(str2 + j);
        i++;
        j++;
    }
    *(str + i) = '\0';
    printf("%s",str);
}