/*Q6.Write a C program to reverse a given string as below*/
#include<stdio.h>
void main()
{
    char str[100];
    int i=0,j;
    printf("Enter the value of string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\0')
    {
        while(str[i] != ' ' && str[i] != '\n')
        {
            i++;
        }
    j = i-1;
    while(j >= 0 && str[j] != ' ')
        {
            printf("%c",str[j]);
            j--;
    }
    i++;
    printf(" ");
    }
}