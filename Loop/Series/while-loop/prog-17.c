//17.Look at this series: 2, 6, 18, 54, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 2;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",a);
		a*=3;
		i++;
	}
}
