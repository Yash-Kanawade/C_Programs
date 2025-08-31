#include<stdio.h>
void main()
{
    int i=0, j = 0,n;
    char str1[100],str2[100];
    printf("Enter the string\n");
    fgets(str1,sizeof(str1),stdin);
    scanf("%d",&n);
    while(str1[i] != '\0')
    {
        i++;
    }
    while(j <= n)
    {
        str2[i] = str1[i];
        j++;
        i--;
    }
    printf("%s",str2);
}