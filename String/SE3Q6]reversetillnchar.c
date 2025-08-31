/*Q6.Write a C program which accept string from user and then reverse the string till first 
N characters without taking another string.*/
#include<stdio.h>
void main()
{
    int i = 0 , j = 0,n = 0,temp = 0;
    char str[100];
    printf("Enter the string1\n");
    fgets(str,sizeof(str),stdin);
    printf("Enter the num");
    scanf("%d",&n);
    while(i < n)
    {
        i++;
        
    }
    while(j <= i)
    {
        
        temp = str[j];
        str[j] = str[i];
        str[i] = temp;
        i--;
        j++;
    }
    printf("%s",str);
}