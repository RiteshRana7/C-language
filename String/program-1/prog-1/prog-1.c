//Q1. wap to check a string is numeric of not ?

#include<stdio.h>

void main()
{
	int i;
	char str[10];
	int isNumeric = 0; 
	
	printf("Enter a string : ");
	scanf("%s",str);
	
	for(i=0; i<10; i++)
	{
		if(str[i]>=48 && str[i] <=57)
		{
			isNumeric = 1;
		}
	}
	
	if(isNumeric==1)
	{
		printf("string is numeric !");
	}
	
	else
	{
		printf("string is not numeric !");
	}
	
}
