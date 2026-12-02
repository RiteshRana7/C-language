//write a program to print n to 1 using while loop 

#include<stdio.h>
#include<conio.h>

void main()
{
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(n>=i)
	{
		printf("%d\n",n);
		n--;
	}
}
