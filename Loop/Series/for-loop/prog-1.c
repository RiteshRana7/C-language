//.  0,1,1,2,3,5,8,13

#include<stdio.h>

void main()
{
	int i;
	int n;
	int first = 0;
	int second = 1;
	int sum = first + second;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	printf("%d ",first);
	printf("%d ",second);
	
	for(i=1; i<=n; i++)
	{
		printf("%d ",sum);
		
		first = second;
		second = sum;
		sum = first + second;
	}
	
}
