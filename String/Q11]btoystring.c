/*Q11.Write a C program which accepts a string from user which contains a character from 
‘b’ to ‘y’*/
#include<stdio.h>
void main()
{
    char str[100];
    int i;
    printf("Enter the value of string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != 0)
    {
    if(str[i] >= 'b' && str[i] <= 'y' )
    printf("%c",str[i]);
    i++;
    }
}