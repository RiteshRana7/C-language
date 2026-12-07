//1.Look at this series: 2, 1, (1/2), (1/4), ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 2;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	printf("%d ",a);
	printf("%d " ,a/2 );
	
	do{
		printf("(1/%d) ",a);
		a*=2; // a = a*2;
		i++;
	}while(i<=n);
}
