//Q9. WAP to calculate the factorial of N. using for loop.

#include<stdio.h>

void main()
{
	int i;
	int n;
	int f = 1;
	
	printf("Enter value of n :");
	scanf("%d",&n); // 5
	
	for(i=1; i<=n; i++)  //i=1   5<=5  i++ = 5
	{
		f = f*i;   // f = 24*5 = 120
		printf("%d\n",f); //1,2,6,24,120
	}
}
