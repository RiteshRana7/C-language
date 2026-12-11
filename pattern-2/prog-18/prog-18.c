//		  1
//	    0 0     Q18
//    1 1 1
//  0 0 0 0
//1 1 1 1 1

#include<stdio.h>

void main()
{
	int i,j,k;
	
	for(i=1; i<=5; i++)   //2<=5
	{
		for(k=5; k>i; k--)  //2>=2
		{
			printf("  ");
		}
		for(j=1; j<=i; j++) //1<=2  
		{
			printf("%d ",i%2); //1 
		}                       
		printf("\n");
	}
}
