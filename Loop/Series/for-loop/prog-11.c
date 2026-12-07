// Look at this series: 31, 29, 24, 22, 17, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 31;
	int n;
	int i;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d ",a);
		if(i%2==1)
		{
			a-=2;
		}
		else
		{
			a-=5;
		}
	}
}

