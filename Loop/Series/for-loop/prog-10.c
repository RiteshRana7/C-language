//Look at this series: 8, 22, 8, 28, 8, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 8;
	int b = 22;
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%d %d ",a,b);
		b+=6;	
	} 
}
