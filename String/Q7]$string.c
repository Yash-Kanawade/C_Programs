/*Q7.Write a C program to replace space with ‘$’ in given string.*/
#include<stdio.h>
void main()
{
    int i = 0;
    char str[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    while(str[i] != '\n' )
    {
        if(str[i] == ' ')
        str[i] = '$';
        i++;
    }
    printf("%s",str);
}