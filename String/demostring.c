#include<stdio.h>
void main()
{
    int i=0,j=0,k=0,v=0,count1,count2,l1 = 0,l2 = 0,flag = 0;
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
    while(str1[i] != '\n')
    {
        while(str1[j] != '\n')
        {
            if(str1[i] == str1[j])
            count1++;
            j++;
        }
        while(str2[k] != '\n')
        {
            if(str2[k] == str1[i])
            {
                while(str2[v] != '\n')
                {
                    if(str2[k] == str2[v])
                    count2++;
                    v++;
                }
                
            }
        k++;
        }
        i++;
        if(count1 == count2)
        flag ++;
    }
    if(flag != 0)
    printf("anagram");
    else
    printf("not");
}