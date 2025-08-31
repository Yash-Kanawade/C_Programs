#include<stdio.h>
#include<stdlib.h>

void main()
{
int size = 1;
char ch ;
char* str = NULL;
int i = 0 , count = 0;

str = (char*)malloc(size*sizeof(char));

*(str + i) = '\0';

do
{
    scanf("%c",&ch);
    if(ch != '\n')
    {
        size++;
        str = (char*)realloc(str,size*sizeof(char));
        *(str + i) = ch;
        *(str + i + 1) = '\0';
        i++;
    }
} while (ch != '\n');

printf("%s\n",str);

i = 0;
while(*(str + i) != '\0')
{
    if(*(str + i) != ' ')
    count++;
    i++;
}

printf("Given above string has %d number of elements\n",count);
}