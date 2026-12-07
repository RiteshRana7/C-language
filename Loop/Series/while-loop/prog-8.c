//8.Look at this series: 3, 4, 7, 8, 11, 12, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 3;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",a);
		
		if(i%2==1)
		{
			a+=1;
		}
		else
		{
			a+=3;
		}
		i++;
	}
}
