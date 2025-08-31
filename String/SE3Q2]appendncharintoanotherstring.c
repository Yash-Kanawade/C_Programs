/*Q2.Write a C program which accept two strings from user and append N characters of 
second string after first string.*/
#include<stdio.h>
void main()
{
    int i = 0 , j = 0,n = 0;
    char str1[100],str2[100];
    printf("Enter the string1\n");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the string2\n");
    fgets(str2,sizeof(str2),stdin);
    printf("Enter the num");
    scanf("%d",&n);
    while(str1[i] != '\n')
    {
        i++;
    }
    while(j <= n)
    {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\n';
    printf("%s",str1);
}