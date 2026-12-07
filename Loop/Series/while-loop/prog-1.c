//1.Look at this series: 2, 1, (1/2), (1/4), ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 2;
	int n;
	int i = 1;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("(1/%d) ",a);
		a*=2;	
		i++;	
	}
}
