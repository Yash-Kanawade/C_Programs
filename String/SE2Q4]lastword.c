/*Q4.Write a C program which accept sentence from user and print last word from that 
sentence.*/
#include<stdio.h>
void main()
{
    int i = 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    while(str[i] != '\n')
    {
        i++;
    }
    while(str[i] != ' ')
    {
        i--;
    }
    while(str[i] != '\n')
    {
        printf("%c",str[i]);
        i++;
    }


}