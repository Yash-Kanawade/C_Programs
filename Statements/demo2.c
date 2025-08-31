#include<stdio.h>
int num, count = 1;  
void main()
{
int i=1,n;  
    printf("Enter a positive number\n");  
    scanf("%d", &num);  
  
    printf("\nNatural numbers from %d to %d:\n", count, num);  
  
    while(count <= num)  
    {  
        printf("%d  ", count);  
        count++;  
    }  
  
    printf("\n");  
}
  