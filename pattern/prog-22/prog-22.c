//A
//B C
//D E F
//G H I J      Q22
//K L M N O

#include<stdio.h>

void main()
{
	char i,j,k='A';
	
	for(i='A'; i<='E'; i++)  //i=1   1<=5
	{
		for(j='A'; j<=i; j++)  // j=1  j<=1 
		{
			printf("%c ",k);
			k++;
		}
		printf("\n");
	}
}
