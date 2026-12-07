//Q3. WAP to print 1 to N using for loop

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
