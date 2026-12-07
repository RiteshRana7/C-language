//Look at this series: 58, 52, 46, 40, 34, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 58;
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d,",a);
		a-=6;
	}	
}
