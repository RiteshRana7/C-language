//write a program to print sum 1 to n using while loop

#include<stdio.h>
#include<conio.h>

void main()
{
	int i = 1;
	int n;
	int sum = 0;
	
	printf("Enter value of n :");
	scanf("%d",&n); //5
	
	while(i<=n)  //5<=5
	{
		sum = sum +i;    // sum = 10+5 = 15
		printf("%d ",sum);  //1 ,3,6 ,10 ,15
		i++; //5
	}
}
