//1
//1 2
//1 2 3        Q1....
//1 2 3 4
//1 2 3 4 5

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=1; i<=5; i++)    // i = 1  3<=5     i= 3
	{
		for(j=1; j<=i; j++)  // j=1  3<=3     j=2
		{
			printf("%d ",j);  // 1, 2,3 as so on 
		}
		printf("\n");
	}
}
