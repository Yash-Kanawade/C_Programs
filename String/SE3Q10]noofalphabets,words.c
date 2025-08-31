/*Q10.Write a C program to count number of alphabets, spaces and words in given string*/
#include<stdio.h>
void main()
{
    int i = 0,alphabets = 0, words = 0 ,space = 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\0')
    {
        if(str[i] != ' ')
        alphabets++;
        if(str[i] == ' ')
        space++;
        if(str[i] == ' ' || str[i] == '\n')
        words++;
        i++;
    }
    printf("alphabets = %d\n words = %d\n space = %d",alphabets,words,space);
}