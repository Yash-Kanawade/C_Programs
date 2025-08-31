#include<stdio.h>
#include<stdlib.h>
void put(int*, int);
void quickSort(int*, int, int);
int partition(int*, int, int);

main()
{
int n;
int* a;
printf("Enter the number");
		scanf_s("%d", &n);
	 a = (int*)malloc(n * sizeof(int));
printf("Enter the element in the array ");
for (int i =0; i < n; i++)
{
scanf_s("%d", &a[i]);
}
if (a == NULL)
{
printf("\n Error in the Memoy allocation");
exit(EXIT_FAILURE);

}
put(a, n,"before search");
quickSort(a, 0, n - 1);
put(a, n, "After search");


 }
 void quickSort(int* a, int p,int r)
 {
	 int q;
	 if (p < r)
	 {
		 q = partition(a, p, r);
		 quickSort(a, p, q - 1);
		 quickSort(a, q + 1, r);
	 }

 }
 int partition(int* a, int p, int r) 
 {
	 int i = p - 1;
	 int temp, j;
	 int pivot = a[r];
	 for(j=p;j<r;j++)
	 {
		 if (a[j] < pivot)
		 {
			 i++;
			 temp = a[i];
			 a[i] = a[j];
			 a[j] = temp;


		 }
	 }
	 temp = a[i + 1];
	 a[i + 1] = a[r];
	 a[r] = temp;
	 return(i + 1);
 }
 void put(int* A, int N ,char * a) {
	 printf(a);

	 
	 for (int i = 0; i < N; i++)
	 {
		 printf("\n%d", A[i]);


	 }

 }