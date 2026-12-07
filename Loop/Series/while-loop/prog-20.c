//.  0,1,1,2,3,5,8,13

#include<stdio.h>

void main()
{
	int first = 0;
	int second = 1;
	int sum = 0;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
		
	while(i<=n)
	{
		printf("%d ",sum);   
		first = second; 
		second = sum;
		sum = first + second;
		i++;			
	
	}
}
