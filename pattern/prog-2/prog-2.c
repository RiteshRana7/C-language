//1
//2 1
//3 2 1     Q2..
//4 3 2 1    
//5 4 3 2 1

#include<stdio.h>

void main()
{
	int i,j;
	
	for(i=1; i<=5; i++)  //i=1  6<=5   i=6
	{
		for(j=i; j>=1; j--) //j=5 1>=1   j-1
		{
			printf("%d ",j); //1
		}                    //2 1 
		printf("\n");        //3 2 1
	}                        //4 3 2 1
}                            //5 4 3 2 1
