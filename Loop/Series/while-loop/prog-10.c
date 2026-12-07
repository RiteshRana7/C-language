//10.Look at this series: 31, 29, 24, 22, 17, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 31;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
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
		i++;
	}
}
