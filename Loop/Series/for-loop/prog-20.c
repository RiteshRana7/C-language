//19.Look at this series: 8, 6, 9, 23, 87 , ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 8;
	int b = 2;
	int i;
	int n;
	int c = 1;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
 			printf("%d ",a);   //8 , 6, 9, 23 
 			a = a*i-b;           //a = 8*1-2 = 6,   a = 6*2-3 = 9 ,    a = 9*3-4 = 23 
			b++; 
	}
}

