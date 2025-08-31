/*Q9.Write a C program to replace Good names in mails*/
#include<stdio.h>
void main()
{
    int i = 0,j = 0;
    char raw_string[100] = "Hello Goodname";
    char name_string[100];
    printf("Please enter your goodname\n");
    fgets(name_string,sizeof(name_string),stdin);
    while(raw_string[i] != '\0')
    {
        if(raw_string[i] != ' ')
        i++;
    }
    i++;
    while(name_string[j] != '\0')
    {
        raw_string[i] = name_string[j];
        j++;
        i++;
    }
    raw_string[i] = '\0';
    printf("%s",raw_string);
}