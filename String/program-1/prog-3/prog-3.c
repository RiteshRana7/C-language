//wap to check a string is UPPERCASE or not?

#include<stdio.h>

void main()
{
	int i;
	 char str[10];
	int isUppercase = 0;
	
	printf("Enter a string : ");
	scanf("%s",str);
	
	for(i=0; str[i]!=NULL; i++)
	{
		if(str[i]>=65 && str[i]<=90)
		{
			isUppercase++;
		}
	}
	
	if(isUppercase==i)
	{
		printf("string is uppercase!");
	}
	else
	{
		printf("string is not uppercase");
	}
}
