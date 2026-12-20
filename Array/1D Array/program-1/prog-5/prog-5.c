//5. Write a program in C to read n number of values in an array and display them in reverse order.


#include<stdio.h>

void main()
{
	int i,n;
	
	printf("Enter value of n : ");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	for(i=n-1; i>=0; i--) 
	{
		printf("%d ",a[i]);
	}
}
