//Q4. WAP to print N to 1 using for loop

#include<stdio.h>

void main()
{
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; n>=1; n--)
	{
		printf("%d\n",n);
	}
}
