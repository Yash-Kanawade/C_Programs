/*Q1.Write a C program which accept sentence from user and print number of small 
letters, capital letters, Spaces and digits from that sentence*/
#include<stdio.h>
void main()
{
    int i = 0,capital = 0,small =0,number =0,space = 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\0')
    {
    if(str[i] >= 'A'&& str[i] <= 'Z')
        capital++;
    if(str[i] >= 'a' && str[i] <= 'z')
        small++;
    if(str[i] >= '0' && str[i] <= '9')
    number++;
    if(str[i] == ' ')
    space++;
    i++;  
    }
    printf("capital = %d\nnumbers = %d\n space = %d\n small = %d\n",capital,number,space,small);
}