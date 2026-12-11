//A B C D E
//  A B C D
//    A B C           Q15
//      A B
//        A

#include<stdio.h>

void main()
{
	char i,j,k;
	
	for(i='E'; i>='A'; i--)  //5>=1
	{
		for(k='E'; k>i; k--)     
		{
			printf("  ");
		}
		for(j='A'; j<=i; j++)  //4<=4
		{
			printf("%c ",j);
		}
		printf("\n");
	}
}
