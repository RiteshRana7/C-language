//5
//4 5
//3 4 5     Q5
//2 3 4 5
//1 2 3 4 5

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=5; i>=1; i--)  //i=5  1>=1  i--1
	{
		for(j=i; j<=5; j++) //j=1  5<=5 j++5
		{
			printf("%d ",j); //5 
		}                   //4 5
		printf("\n");       //3 4 5
	}                       //2 4 4 5
}                           //1 2 3 4 5 
