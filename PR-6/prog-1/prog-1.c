//Q1. palindrome checker

#include<stdio.h>

void main()
{
	int i,j;
	int lenght = 0;
	char str[100];
	int match = 0;
	
	printf("Enter a string : ");
	scanf("%s",str);
	
	i=0;
	while(str[i]!=NULL)
	{
		i++;
	}
	lenght = i;
	char rev[lenght];
	
	for(i=lenght-1,j=0; i>=0,j<lenght; i--,j++)
	{
		rev[j] = str[i];
	}
	printf("str = %s\n",str);
	printf("rev = %s\n",rev);
	
	for(i=0; i<lenght; i++)
	{
		if(str[i]!=rev[i])
		{
			match = 1;
		}
	}
	
	if(match==0)
	{
		printf("string is palindrom");
	}
	else
	{
		printf("string is not palindrom");
	}
}
