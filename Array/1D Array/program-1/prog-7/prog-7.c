//Q.7 Write a Program to perform the addition operation of two 1D arrays & and store it in another
// array. Keep in mind that both array sizes must be the same.


#include<stdio.h>

void main()
{
	int i,n;
	
	printf("Enter value of n : ");
	scanf("%d",&n);
	
	int a[n];
	int b[n];
	int c[n];
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	printf("\n");
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&b[i]);
	}
	printf("\n");
	
	for(i=0; i<n; i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n");
	
	for(i=0; i<n; i++)
	{
		printf("%d ",b[i]);
	}
	printf("\n");
	
	for(i=0; i<n; i++)
	{
		c[i] = a[i] + b[i];
	}
	printf("\n");
	
	for(i=0; i<n; i++)
	{
		printf("%d ",c[i]);
	}
	
}
