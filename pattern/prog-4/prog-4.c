//5
//5 4
//5 4 3      Q4.......
//5 4 3 2
//5 4 3 2 1

#include<stdio.h>

void main()
{
	int i,j;
	
	
	for(i=5; i>=1; i--) //i = 5  3>=1   i= 1
	{
		for(j=5; j>=i; j--) //j=5 1>=1  j--1 
		{
			printf("%d ",j); //5
		}					// 5 4 
		printf("\n");       // 5 4 3
	}                       // 5 4 3 2 
}                           // 5 4 3 2 1 
