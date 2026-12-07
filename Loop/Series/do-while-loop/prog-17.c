//17.Look at this series: 2, 6, 18, 54, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 2;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%d, ",a); // 2, 6, 18, 
		a*=3;   // a = 2*3 = 6,    a = 6*3 = 18,   a = 18*3 = 54
		i++;
	}while(i<=n);
}
