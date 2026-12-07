//.  0,1,1,2,3,5,8,13

#include<stdio.h>

void main()
{
	int first  = 0;
	int second = 1;
	int sum = first + second;
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	printf("0, 1, ");
	do{
		printf("%d, ",sum);
		first = second;
		second = sum;
		sum = first+ second;
		i++;
		
	}while(i<=n);
	
	
	
}
