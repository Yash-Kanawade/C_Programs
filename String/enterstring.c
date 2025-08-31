#include<stdio.h>
void main()
{
    int i;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
}