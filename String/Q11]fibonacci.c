/*Q10.Write a C program to print all Fibonacci series up to each ASCII code of alphabets in 
given string.*/
#include <stdio.h>
void main()
{
    int i = 0 ;
    char str1[100],str2[100];
    printf("Enter the string 1\n");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the string 2\n");
    fgets(str2,sizeof(str2),stdin);
    while(str1[i] != '\0')
    {
        printf("%c", str1[i]);
        i++;
    }
}