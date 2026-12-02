//write a program to print odd no. from 1 to N using while loop.

#include<stdio.h>
#include<conio.h>

void main()
{
	int n;
	int i = 1;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)        
	{
		if(i%2 !=0)
		{
			printf("%d\n",i);
		}
		i++;	
	}
}
