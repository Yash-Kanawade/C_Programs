/*Q8.Write a program which accept sentence from user and print number of words from 
that sentence.*/
#include<stdio.h>
void main()
{
    char str[100];
    int i = 0,count = 0;
    printf("Enter the value of string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    printf("\n");
    while(str[i] != '\n')
    {
        if(str[i] == ' ' && str[i+1] != ' ')
        count++;
        i++;
        if(str[i+1] == ' ')
        {
            while(str[i+1] != ' ')
            i++;
        }
    }
    count = count + 1;
    printf("number of word in the given strings are %d",count);
}