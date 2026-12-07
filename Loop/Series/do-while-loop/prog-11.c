//11.Look at this series: 1.5, 2.3, 3.1, 3.9, ... What number should come next?

#include<stdio.h>

void main()
{
	float a = 1.5;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%.1f, ",a);
		a+=0.8;
		i++;
	}while(i<=n);
}
