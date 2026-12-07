//12.Look at this series: 14, 28, 20, 40, 32, 64, ... What number should come next?

#include<stdio.h>

void main()
{
	int a=14;
	int i;           
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);  //7
	
	for(i=1; i<=n; i++)   //1<=7
	{                         //odd = a*a ,  even = a-8
		printf("%d ",a); //14, 28, 20 ,40, 32, 64, 56
		if(i%2==1)    //  1/2 = 1 , 2/2 = 0  3/2= 1, 4/2 = 0, 5/2 = 1 , 6/2 = 0
		{
			a*=2;
		}
		else
		{
			a-=8;
		}
	} 
}
