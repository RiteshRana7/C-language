//* * * *
//*
//*
//*           Q3
//*
//*
//* * * *


#include<stdio.h>


void main()
{
	int i,j,k;
	
	for(i=1; i<=7; i++)
	{
		for(j=1; j<5; j++)
		{
			if(i==1 || j==1 || i==7)
			{
				printf("* ");
			}
			else
			{
				printf("  ");
			}
		}
		printf("\n");
	}
}
