//write a program to calucate the factorial of n using while loop

#include<stdio.h>

void main()
{
	int i= 1;
	int n;
	int f = 1;
	
	printf("Enter value of n :");
	scanf("%d",&n); // 5 
	
	while(i<=n)   // 5<=5
	{
		f = f*i;     // f = 24 * 5 = 24
		printf("%d ",f); // 1 ,2,6,24,120
		i++; //5
	}
}
