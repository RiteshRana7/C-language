//WAP a program to TITLECASE

#include<stdio.h>

void main()
{
	int i;
	char str[10];
	int check = 0;
	
	
	printf("Enter a string : ");
	scanf("%s",str);
	
		if(str[0] >=65 && str[0]<=90)
		{
			check++;
		}
	
	
	for(i=1; str[i]!=NULL; i++)
	{
			if(str[i] >=97 && str[i]<=122)
		{
			check++;
		}
	}
	if(check==i)
	{
		printf("string is titlecase!");
	}
	else
	{
		printf("string is not titlecase!");
	}
}
