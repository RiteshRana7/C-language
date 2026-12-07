//19.Look at this series: 8, 6, 9, 23, 87 , ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 8;
	int b = 2;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%d,",a);
		a = a*i-b;
		b++;
		i++;
	}while(i<=n);
}
