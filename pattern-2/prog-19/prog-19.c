//1 0 1 0 1
//  0 1 0 1
//    1 0 1
//      0 1     Q19
//        1

#include<stdio.h>

void main()
{
	int i,k,j;
	
	for(i=5; i>=1; i--)  //5>1
	{
		for(k=i; k<=5; k++)  
		{
			printf("  ");
		}
		for(j=i; j>=1; j--) // 5>=1
		{
			printf("%d ",j%2); 
		}
		printf("\n");
	}
}
