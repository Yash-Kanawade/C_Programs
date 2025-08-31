/*Q7.Write a C program which toggles the case of a string.*/
#include<stdio.h>
void main()
{
    int i = 0;
    char str[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\n')
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 40;
        }
        if(str[i] >= 'a' && str[i] <= 'z')
        {
        str[i] = str[i] - 32;
        }
        i++;
    }
    printf("%s",str);
}