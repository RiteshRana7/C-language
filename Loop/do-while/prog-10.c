//Q20. WAP to Print thr multiplication table of N using for loop

#include<stdio.h>

void main()
{
	int i= 1;
	int n;
	
	printf("Enter value of N: ");
	scanf("%d",&n);
	
	do{
		printf("%d * %d = %d\n",n,i,n*i);
		i++;
	}while(i<=10);
}
