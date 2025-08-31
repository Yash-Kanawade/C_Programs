/*Q10.Write a program which accept string from user and copy first N charaters into some 
destination string.*/
#include<stdio.h>
void main()
{
    int i = 0,n = 0;
    char str[100],str2[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    printf("Enter n ");
    scanf("%d",&n);
    while(i <= n)
    {
        str2[i] = str[i];
        i++;
    }
    str2[i] = '\0';
    printf("%s",str2);
}