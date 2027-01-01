//wap to check a string is LOWERCASE or not?

#include<stdio.h>

void main()
{
	int i;
	char str[10];
	int isLowercase = 0;
	
	printf("Enter a string : ");
	scanf("%s",str);
	
	for(i=0; str[i]!=NULL; i++)
	{
		if(str[i]>=97 && str[i]<=122)
		{
			isLowercase++;
		}
	}
	
	if(isLowercase==i)
	{
		printf("string is lowercase!");
	}
	else
	{
		printf("string is not lowercase");
	}
}
