//15.Look at this series: 544, 509, 474, 439, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 544;
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d ",a);
		a-=35;
	}
}
