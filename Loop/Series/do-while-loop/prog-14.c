//14.Look at this series: 201, 202, 204, 207, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 201;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%d ",a);
		a = a+i;
		i++;
	}while(i<=n);
}
