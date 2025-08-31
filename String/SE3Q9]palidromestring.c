/*Q9.Write a C program which accept string from user and check whether string is 
palindrome or not.*/
#include<stdio.h>
void main()
{
    int i = 0,j = 0,k = 0 ,l1= 0,l2 = 0, temp = 0,flag = 0;
    char str[100],str2[100];
    printf("Enter the string\n");
    fgets(str,sizeof(str),stdin);
    while(str[k] != '\0')
    {
        str2[k] = str[k];
        k++;
    }
    while(str[i] != '\n')
    {
        i++;
    }
    while(j <= i)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i--;
        j++;
    }
    str[k] = '\n';
    str2[k] = '\n';
    while(str[i] != '\n')
    {
        l1++;
        i++;
    }
    i = 0;
    while(str2[i] != '\n')
    {
        l2++;
        i++;
    }
    i = 0;
    if(l1 == l2)
    {
        while(str2[i] != '\0')
        {
            if(str[i] == str2[i])
            {
                flag ++;
            }
            i++;
        }
    }
    if(flag != 0 )
    printf("The given string is palindrome\n");
    else
    printf("The given string is not palindrome");
}