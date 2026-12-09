//1
//2 3
//4 5 6 
//7 8 9 10          Q19
//11 12 13 14 15

#include<stdio.h>

void main()
{
	int i,j,k = 1;
	
	for(i=1; i<=5; i++) //i=1  6<=5    i=6         
	{                                            //k=15
		for(j=1; j<=i;j++) // j=1  5<=5   j=6
		{
			printf("%d ",k); // 1
			k++;             // 2 3
		}                    // 4 5 6
		printf("\n");        // 7 8 9 10 
	}                        // 11 12 13 14 15 
}
