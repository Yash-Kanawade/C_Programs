/*Q2.Write a C program which accept sentence from user and print number of white 
spaces from that sentence.*/
#include<stdio.h>
void main()
{
    int i = 0,count = 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\0')
    {
        if(str[i] == ' ')
        count++;
        i++;
    }
    printf("%d",count);
}
