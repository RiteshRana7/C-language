//Q 1. WAP to print 1 to 10 using for loop

#include<stdio.h>

void main()
{
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d\n",i);
	}
}
