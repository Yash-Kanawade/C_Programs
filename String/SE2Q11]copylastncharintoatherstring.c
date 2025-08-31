/*Q11.Write a C program which accept string from user and accept number N then copy 
last N character into some another string*/
#include<stdio.h>
void main()
{
    int i = 0,j = 0,n = 0;
    char str[100],str2[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    printf("Enter n ");
    scanf("%d",&n);
    while( str[i] != '\0')
    {
        i++;
    }
    i = i - n; 
    while(str[i] != '\n')
    {
        str2[j] = str[i];
        j++;
        i++;
    }
    str2[j] = '\0';
    printf("%s",str2);
}