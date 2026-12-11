//		  5
//      4 4
//    3 3 3    	Q6
//  2 2 2 2
//1 1 1 1 1

#include<stdio.h>

void main()
{
	int i,j,k;
	
	for(i=5; i>=1; i--)  //i=5  4>=1   i=3
	{
		for(k=1; k<i; k++)
		{
			printf("  ");
		}
		for(j=5; j>=i; j--) //j=5 3>=3  j=3
		{
			printf("%d ",i); //5
		}                    //4 4  
		printf("\n");        //3 3 3  as so on 
	}
}
