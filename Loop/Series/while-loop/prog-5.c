//5.Look at this series: 53, 53, 40, 40, 27, 27, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 53;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d, %d, ",a,a);
		a-=13;
		i++;
	}
}
