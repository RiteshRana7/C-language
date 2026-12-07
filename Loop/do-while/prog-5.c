//Q5. WAP to print odd no. from 1 to n using do while loop.

#include<stdio.h>

void main()
{
	int i= 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		if(i%2==1)
		{
			printf("%d\n",i);
		}
		i++;
	}while(i<=n);
}
