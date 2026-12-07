//4.Look at this series: 22, 21, 23, 22, 24, 23, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 22;
	int b = 21;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%d, %d, ",a,b);
		a++;
		b++;
		i++;
	}while(i<=n);
}
