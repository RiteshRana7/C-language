//write a program to print 1 to N using while loop .

#include<stdio.h>
#include<conio.h>

void main()
{
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d\n",i);
		i++;
	}
}
