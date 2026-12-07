//15.Look at this series: 544, 509, 474, 439, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 544;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",a);
		a = a-35;
		i++;
	}
}
