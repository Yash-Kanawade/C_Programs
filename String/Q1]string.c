/*Q1.Write a C program to accept string with multiple spaces from user and print as it is.
*/
#include<stdio.h>
void main()
{
    int i = 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\0')
    {
        while(str[i] ==' ')
        {
            i++;
        }
        while(str[i] != ' ')
        {
            printf("%c",str[i]);
            if(str[i+1] ==' ')
            printf("%c",str[i+1]);
            if(str[i] == '\0')
            break;
            i++;
        }
    }
}
