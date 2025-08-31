/*Q1.Write a C program which accept two strings from user and append second string after 
first string*/
#include<stdio.h>
void main()
{
    int i = 0,j = 0;
    char str1[100],str2[100];
    printf("Enter the string 1\n");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the string 2\n");
    fgets(str2,sizeof(str2),stdin);
    while(str1[i] != '\n')
    {
        i++;
    }
    while(str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = "\n";
    printf("%s",str1);
}    

