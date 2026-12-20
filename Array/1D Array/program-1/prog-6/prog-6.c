//6. Write a program in C to copy the elements of one array into another array.

#include<stdio.h>

void main()
{
	int i,n;
	int a[n];
	int b[n];
	
	printf("Enter value of n : ");
	scanf("%d",&n);
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	for(i=0; i<n; i++)
	{
		b[i] = a[i];
	}
	for(i=0; i<n; i++)
	{
		printf("%d ", b[i]);
	}
}
