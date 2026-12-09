//1
//2 2     Q3....
//3 3 3
//4 4 4 4         
//5 5 5 5 5

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=1; i<=5; i++)   //i=1  3<=5    i = 3
	{
		for(j=1; j<=i; j++) //j=1  3<=3  j=3    
		{
			printf("%d ",i); //3 3 3 as so on ...
		}
		printf("\n");
	}
}
