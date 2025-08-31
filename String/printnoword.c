#include<stdio.h>
void main()
{
    int i = 0,count =0,n,j = 0;
    char str[100];
    printf("Enter a string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s\n",str);
    printf("Enter the number of which the string you want to print\n");
    scanf("%d\n",&n);
    while(str[i] != '\0')
    {
        if(str[i] == ' ')
        count++;
        if(count == n - 1)
        {
            j = i;
            while(str[j] != ' ')
            {
                printf("%c",str[j]);
                j++;
            }
        }
        i++;
    }
}