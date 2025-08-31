#include<stdio.h>
void main()
{
    int i = 0,j = 0,z= 0;
    char str[100];
    printf("Enter the value of string\n");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    while(str[i] != '\0')
    {
        if(str[i] == ' ' && str[i+1] == ' ')
        {
        j = i + 1;
        while(str[j] !=  ' ')
        {
            z = j;
            while(str[z] != ' ')
            {
            str[j] = str[z+1];
            z++;
            }
            j++;
        }    
        }
        i++;
    }
    
    printf("%s",str);
}