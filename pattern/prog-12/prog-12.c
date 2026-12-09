//5 5 5 5 5
//4 4 4 4
//3 3 3
//2 2       Q 12
//1

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=5; i>=1; i--)  //i=5  1>=1  i=1
	{
		for(j=1; j<=i; j++) //j=1 1<=1   j=1
		{
			printf("%d ",i);  //5 5 5 5 5 
		}                    // 4 4 4 4  
		printf("\n");        // 3 3 3  
	}                        // 2 2
}							 // 1 
