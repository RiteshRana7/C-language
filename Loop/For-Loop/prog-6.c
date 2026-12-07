//Q6. WAP to print even no. from N to 1 using for loop

#include<stdio.h>

void main()
{
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; n>=i; n--)
	{
		if(n%2==0)
		{
			printf("even NO = %d\n",n);
		}
	}
}
