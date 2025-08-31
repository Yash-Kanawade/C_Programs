/*3.Write a C program to print count number of characters in given string.*/
#include<stdio.h>
void main()
{
    int i = 0,count = 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    while(str[i] != '\n')
    {
        if(str[i] !=' ')
        count++;
        i++;
    }
    printf("%d",count);
}