//0
//0 1
//0 1 0     Q18
//0 1 0 1
//0 1 0 1 0

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=2; i<=6; i++)
	{
		for(j=2; j<=i; j++)
		{
			printf("%d ",j%2);
		}
		printf("\n");
	}
}
