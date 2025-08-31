/*Q4.Write a C program to accept string and print it in the reverse order*/
#include<stdio.h>
void main()
{
    int i = 0,j,k = 0,temp;
    char str[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    while(str[i] != '\n')
    {
        i++;
    }
    j = i - 1;
    while( j >= k)
    {
        temp = str[k];
        str[k] = str[j];
        str[j] = temp;
        k++;
        j--;
    }
    printf("%s",str);
}