/*Q3.Write a C program which accept sentence from user and print number of words of 
even and odd length from that sentence.*/
#include<stdio.h>
void main()
{
    int count=0,even = 0,odd = 0,j= 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    while(str[j] != '\n')
    {
        if(str[j] != ' ')
        count++;
    if(str[j] == ' ' || str[j] == '\n')
    {
        if(count % 2== 0)
        even++;
        else
        odd++;
        count = 0;
    }
    j++;
    }
    printf("Even = %d\n Odd = %d",even,odd);
}
