/*Q7.Write a C program which accept string from user and then accept range and reverse 
the string in that range without taking another string*/
#include<stdio.h>
void main()
{
    int i = 0, j = 0, n1 = 0, n2 = 0 , temp = 0;
    char str[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    printf("Enter the value of n1\n");
    scanf("%d",&n1);
    printf("Enter the value of n2\n");
    scanf("%d",&n2);
    while( j <= n2)
    {
        j++;
    }
    j = j-1;
    while(i <= n1)
    {
        i++;
    }
    i = i - 1;
    while(j >= i)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp ;
        i++;
        j--;
    }
    printf("%s",str);
}