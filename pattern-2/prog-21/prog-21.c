//1 1 1 1 1
//  0 0 0 0
//    1 1 1       Q21
//      0 0
//        1


#include<stdio.h>

void main()
{
	int i,k,j;
	
	for(i=5; i>=1; i--)  
	{
		for(k=i; k<=5; k++)  
		{
			printf("  ");
		}
		for(j=1; j<=i; j++) 
		{
			printf("%d ",i%2); 
		}
		printf("\n");
	}
}      
