//wap to check a string contain special character of not ?

#include<stdio.h>

void main()
{
	int i;
	char str[10];
    int isSpacle = 0;
	
	printf("Enter a string : ");
	scanf("%s",&str);
	
	for(i=0; i<10; i++)
	{
		if((str[i]>=33 && str[i]<=47)||
		   (str[i]>=58 && str[i]<=64)||
		   (str[i]>=91 && str[i]<=96)||
		   (str[i]>=123&& str[i]<=126))
		   
		{
			isSpacle = 1;
		}
	}
	
	if(isSpacle==1)
	{
		printf("string is special character!");
	}
	else
	{
		printf("string is not special character!");
	}
}
