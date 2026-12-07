//Q8. WAP to print sum 1 to N using for loop

#include<stdio.h>

void main()
{
	int i;
	int n;
	int sum = 0;
	
	printf("Enter value of n :");
	scanf("%d",&n);   //5
	
	for(i=1; i<=n; i++)  //i = 1; 5<=5;     i++ = 5 
	{
		sum = sum + i;    //sum 10+5 = 15 
		printf("%d ",sum); // 1,3,6,10,15
	}
}
