//3.Look at this series: 36, 34, 30, 28, 24, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 36;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%d ",a);
		if(i%2==1)
		{
			a-=2;
		}
		else
		{
			a-=4;
		}
		i++;
	}while(i<=n);
}
