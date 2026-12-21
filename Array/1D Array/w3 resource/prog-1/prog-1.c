//Write a program in C to store elements in an array and print them.

#include<stdio.h>

void main()
{
	int i,n;
	
	printf("Enter value of n : ");
	scanf("%d",&n);
	
  	int	a[n];
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	for(i=0; i<n; i++)
	{
		printf("%d ",a[i]);
	}
}
