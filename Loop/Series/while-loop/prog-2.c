//2.Look at this series: 7, 10, 8, 11, 9, 12, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 7;
	int b = 10;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d %d ",a,b);
		a++;
		b++;
		i++;
	}
}
