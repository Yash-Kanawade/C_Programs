/*Q5.Write a C program which accept two strings from user and compare two strings 
without case sensitivity. If both strings are equal then return 0 otherwise return 
difference between first mismatch character.*/
#include<stdio.h>
void main()
{
    int i = 0 ,flag = 0,diff = 0;
    char str1[100],str2[100];
    printf("Enter the string1\n");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the string2\n");
    fgets(str2,sizeof(str2),stdin);
    while(str1[i] != '\n' && str2[i] != '\n')
    {
        
        if(str1[i] == str2[i])
        i++;
        else if(str1[i] + 32 == str2[i])
        i++;
        else if(str1[i] - 32 == str2[i])
        i++;
        else
        {
            printf("two strings are not equal\n");
            flag = 1;
            if(str1[i] > str2[i])
            diff = str1[i] - str2[i];
            else
            diff = str2[i] - str1[i];
            printf("the diff in first mismatch is %d",diff);
            break;
        }
        }
    if(flag == 0)
    printf("Two string are equal");
}