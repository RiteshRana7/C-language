//Q7. WAP to find leap year from 2000 to 3000 using for loop

#include<stdio.h>

void main()
{
	int start = 2000;
	int end = 3000;
	
	for(start; start<=end; start++)
	{
		if(start%4==0)
		{
			printf("%d  ",start);
		}
	}
}
