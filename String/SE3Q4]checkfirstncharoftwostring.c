/*Q4.Write a C program which accept two strings from user and compare only first N 
characters of two strings. If both strings are equal till first N characters then return 
0 otherwise return difference between first mismatch character.*/
#include<stdio.h>
void main()
{
    int i = 0 , j = 0,n = 0,flag = 0,diff = 0;
    char str1[100],str2[100];
    printf("Enter the string1\n");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the string2\n");
    fgets(str2,sizeof(str2),stdin);
    printf("Enter the num");
    scanf("%d",&n);
    while(i <= n)
    {
        if(str1[i] == str2[i])
        i++;
        else
        {
        printf("Two strings are not equal\n");
        flag = 1;
        if(str1[i] > str2[i])
        diff = str1[i] - str2[i];
        else
        diff = str2[i] - str1[i];
        printf("the diif of first mismatch is %d",diff);
        break;
        }
    }
    if(flag == 0)
    printf("Two strings are equal");
}