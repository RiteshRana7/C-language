//Q18. WAP to print sum 1 to N using do while loop

#include<stdio.h>

void main()
{
	int i = 1;
	int n;
	int sum = 0;
	
	printf("Enter value of n :");
	scanf("%d",&n); 
	
	do{
		sum = sum + i;  
		printf("%d\n",sum);
		i++;
	}while(i<=n);
}
