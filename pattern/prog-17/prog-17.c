//1
//1 0
//1 0 1       Q17
//1 0 1 0
//1 0 1 0 1

 
#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=1; i<=5; i++) //i=1 2<=5  i=5
	{
	 	for(j=1; j<=i; j++) //j=1  5<=5  j++5 
		 {
		 	printf("%d ",j%2);//1 
		}  printf("\n");	  //1 0 
	}	                      //1 0 1 
}                             //1 0 1 0    
                              //1 0 1 0 1
