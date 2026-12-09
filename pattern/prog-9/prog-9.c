//1 1 1 1 1
//2 2 2 2
//3 3 3
//4 4       Q9..
//5


#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=1; i<=5; i++)  //i=1  6<=5  i=6 
	{
		for(j=5; j>=i; j--) // j=5  4>=5  j4
		{
			printf("%d ",i);  //1 1 1 1 1
		}                   // 2 2 2 2
		printf("\n");       // 3 3 3
	}                       // 4 4
}                           // 5 

