//Write a program in C to find the sum of all elements of the array.

#include<stdio.h>

void main()
{
	int i,n;
	int sum = 0;
	
	
	printf("Enter value of n : ");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	
	for(i=0; i<n; i++)
	{
		sum = sum + a[i];  //sum = 3 + 3 = 6 
	}
	printf("sum of all element =  %d",sum);
}
