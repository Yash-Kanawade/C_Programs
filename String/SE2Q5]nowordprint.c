/*Q5.which accept sentence from user and position from user and print the word at that 
position*/
#include<stdio.h>
void main()
{
    int i = 0,count = 0,j,n;
    char str[100];
    printf("Enter a string");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    printf("\n");
    printf("Enter the number\n");
    scanf("%d\n",&n);
    while(str[i] != '\n')
    {
        i++;
        if(str[i] == ' ')
        {
            count++;
            j = i + 1 ;
            if(count = n - 1)
            {
                while(str[j] != ' ')
                {
                    printf("%c",str[j]);
                    j++;
                }
            }
        }
    }


}