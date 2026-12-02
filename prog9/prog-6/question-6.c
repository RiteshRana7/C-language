//write a program to print even no. from n to 1 using while loop.

#include<stdio.h>
#include<conio.h>

void main()
{
	int n;
	int i = 1;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(n>=i)
	{
		if(n%2 == 0)
		{
			printf("%d\n",n);
		}
		n--;
	}
}
