//6.Look at this series: 21, 9, 21, 11, 21, 13, 21, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 21;
	int b = 9;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d, %d, ",a,b);
		b+=2;
		i++;
	}
}
