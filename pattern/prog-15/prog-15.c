//1
//0 1
//1 0 1  Q15
//0 1 0 1
//1 0 1 0 1

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=1; i<=5; i++)  //i=1  3<=5 1++= 5
	{
		for(j=i; j>=1; j--) //j=5 1>=1  j-- 1
		{
			printf("%d ",j%2); //1 
		}                     //0 1
		printf("\n");         //1 0 1 
	}                         //0 1 0 1  
}                             //1 0 1 0 1  
