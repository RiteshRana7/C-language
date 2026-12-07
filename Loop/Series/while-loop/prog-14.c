//14.Look at this series: 201, 202, 204, 207, ... What number should come next?

#include<Stdio.h>

void main()
{
	int a = 201;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",a);
		a = a+i;
		i++;
	}
}
