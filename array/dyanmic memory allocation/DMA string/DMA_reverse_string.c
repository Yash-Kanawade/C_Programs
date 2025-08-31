#include<stdio.h>
#include<stdlib.h>

void main()
{
int size = 1;
char ch ;
char* str = NULL;
int i = 0 , j = 0 , temp ;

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
    i++;
}
i = i - 1;
while(i >= j)
{
    temp = *(str + j);
    *(str + j) = *(str + i);
    *(str + i) = temp;
    j++;
    i--;
}
printf("%s\n",str);
}
