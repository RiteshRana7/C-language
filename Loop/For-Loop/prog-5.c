//Q5. WAP to print odd no. from 1 to N using for loop

#include<stdio.h>

void main()
{
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		if(i%2==1)
		{
			printf("odd No = %d\n",i);
		}
	}
}
