//Look at this series: 7, 10, 8, 11, 9, 12, ... What number should come next?

#include<stdio.h>
#include<conio.h>

void main()
{
	int a = 7;
	int b = 10;
	int n;
	int i;
	
	printf("Enter vaue of n :");
	scanf("%d",&n);   //5
	
	for(i=1; i<=n; i++)   //5<=5      i++ = 5
 	{
		printf("%d %d ",a,b); //7, 10, 8, 11, 9, 12, 10, 13, 11, 14
		a++; //8 , 9, 10, 11,
		b++; // 11 , 12, 13, 14, 
	}
}
