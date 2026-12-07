//Q14. WAP to print N to 1 using do while loop

#include<stdio.h>

void main()
{
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		printf("%d\n",n);
		n--;
	}while(n>=i);
}
