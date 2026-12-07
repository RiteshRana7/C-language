//12.Look at this series: 14, 28, 20, 40, 32, 64, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 14;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",a);
		
		if(i%2==1)
		{
			a*=2;
		}
		else
		{
			a-=8;
		}
		i++;
	}
}
