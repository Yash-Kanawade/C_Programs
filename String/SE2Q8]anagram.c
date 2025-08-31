/*Q8.Write a C program to check whether given strings are Anagram strings or not.*/
#include<stdio.h>
void main()
{
    int i=0,j=0,k=0,count1,count2,l1 = 0,l2 = 0,flag = 0;
    char str1[100],str2[100];
    printf("Enter the string 1\n");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the string 2\n");
    fgets(str2,sizeof(str2),stdin);
    while(str1[l1] != '\0')
    {
        l1++;
    }
    while(str2[l2] != '\0')
    {
        l2++;
    }
    if(l1 != l2)
    printf("The two strings are not anagram\n");
    else
    {
        while(str1[i] != '\0' )
        {
            count1 = 0;
            while(str1[j] != '0')
            {
                if(str1[i] == str1[j])
                count1++;
                j++;
            }
            count2 = 0;
            while(str2[k] != '\0')
            {
                if(str1[i] == str2[k])
                {
                if(str2[i] == str2[k])
                count2++;
                k++;
                }
            }   
            printf("%d and %d ",count1,count2);
            if(count1 == count2)
            {
            printf("yes4");
            flag = 1;
            }
            else
            break;
            i++;
        }
    }
    if(flag == 1)
    printf("The two string are anagram\n");
}

