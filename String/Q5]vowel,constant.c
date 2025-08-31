/*Q5.Write a C program to count number of vowels and number of consonants in the given 
string.*/
#include<stdio.h>
void main()
{
    int i = 0,v=0,c=0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\n')
    {
        if(str[i] == 'a'||str[i] =='e'||str[i] =='i'||str[i] =='o'||str[i] =='u')
        v++;
        if(str[i] != 'a'&& str[i] !='e'&&str[i] !='i'&& str[i] !='o'&&str[i] !='u' &&str[i]!=' ')
        c++;
        i++;
    }
    printf("Number of Vowels are %d\n number of Consonants are %d",v,c);
}