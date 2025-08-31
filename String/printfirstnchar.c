#include<stdio.h>
void main()
{
    int i=0,n;
    char str[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    printf("Enter upto while no of char you want to print\n");
    scanf("%d",&n);
    while(i >= n)
    {
        printf("%c",str[i]);
        i++;
    }
}