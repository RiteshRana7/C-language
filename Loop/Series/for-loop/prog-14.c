//13.Look at this series: 2, 4, 6, 8, 10, ... What number should come next?

#include<stdio.h>

void main()
{
	int i,n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{	
		if(i%2==0)
		{
			printf("%d ",i);
		}
	}
}
