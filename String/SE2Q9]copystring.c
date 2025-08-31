/*Q9.Write a C program which accept string from user and copy that string into some 
another string*/
#include<stdio.h>
void main()
{
    int i=0;
    char str1[100],str2[100];
    printf("Enter the string\n");
    fgets(str1,sizeof(str1),stdin);
    while(str1[i] != '\0')
    {
        str2[i] = str1[i];
        i++;
    }
    printf("%s",str2);
}