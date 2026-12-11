//		  A
//	    B A
//    C B A          Q13
//  D C B A
//E D C B A

#include<stdio.h>

void main()
{
	char i,j,k;
	
	for(i='A'; i<='E'; i++)
	{
		for(k='E'; k>i; k--)   //k=5  1>1   k-1
		{ 
			printf("  "); //- - - - 
		}
		for(j=i; j>='A'; j--)
		{
			printf("%c ",j);
		}
		printf("\n");
	}
}
