//18.Look at this series: 5.2, 4.8, 4.4, 4, ... What number should come next?

#include<stdio.h>

void main()
{
	float a = 5.2;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%.1f, ",a);
		a-=0.4;
		i++;
	}while(i<=n);
}
