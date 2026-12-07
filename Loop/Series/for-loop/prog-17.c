//16.Look at this series: 80, 10, 70, 15, 60, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 80;
	int b = 10;
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d, %d ",a,b);
		a-= 10;
		b+= 5;
	}
}
