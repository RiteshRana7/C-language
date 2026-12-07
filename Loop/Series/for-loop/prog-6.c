//Look at this series: 53, 53, 40, 40, 27, 27, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 53;
	int n;
	int i;
	
	printf("Enter value if n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d, %d ", a,a);
		a-=13;
	}
}
