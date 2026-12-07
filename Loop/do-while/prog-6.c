//Q16. WAP to print even no from N to 1 using do while loop

#include<stdio.h>

void main()
{
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		if(n%2==0)
		{
			printf("%d\n",n);	
		}
		n--;
	}while(n>=i);
}
