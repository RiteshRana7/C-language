//Q17. WAP to print leap year from 2000 to 3000 using do while loop.

#include<stdio.h>

void main()
{
	int start = 2000;
	int end = 3000;
	
	do{
		if(start%4==0)
		{
			printf("%d  ",start);
		}
		start++;
		
	}while(start<=end);
}
