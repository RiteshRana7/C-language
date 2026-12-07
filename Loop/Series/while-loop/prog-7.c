//7.Look at this series: 58, 52, 46, 40, 34, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 58;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d, ",a);
		a-=6;
		i++;
	}
}
