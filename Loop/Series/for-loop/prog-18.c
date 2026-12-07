//17.Look at this series: 2, 6, 18, 54, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 2;
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d ",a);
		a = a*3;
	}
	
}
