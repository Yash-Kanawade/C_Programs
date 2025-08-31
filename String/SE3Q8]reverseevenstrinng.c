/*Q8.Write a C program which accept string from user and reverse words from that string 
which are of even length*/
#include<stdio.h>
void main()
{
    int i = 0,j = 0,k = 0, z = 0,count = 0 ,temp = 0;
    char str[100];
    printf("Enter the string1\n");
    fgets(str,sizeof(str),stdin);
    while(str[i] != '\n')
    {
        z = i;
        if(str[z] == ' ')
        {
            k = z;
            count++;
            if(count % 2 == 0)
            {
                count = 0;
                while(j <= k)
                {
                    temp = str[i];
                    str[i] = str[j];
                    str[j] = temp;
                    k--;
                    j++;
                }
            }
            z++;
        } 
        i++;
    }
    printf("%s",str);
} 