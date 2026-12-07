//Q19. WAP to calcute the factorial of N. using do while loop

#include<stdio.h>

void main()
{
	int i = 1;
	int n;
	int f = 1;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		f = f*i;
		printf("%d\n",f);
		i++;
	}while(i<=n);
}
