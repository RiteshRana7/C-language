	//Frequency Counter
	
	#include<stdio.h>
	
	void main()
	{	int i,j;
		char  str[100];
		int count = 0;
		
		printf("Enter a string : ");
		scanf("%s",str);
		
		for(i=0; str[i]!='\0'; i++)
		{
			if(str[i]==' ')
				{
				    continue;
				}
			count = 1;
			
			for(j=i+1; str[j]!='\0'; j++)
			{
				if(str[i]==str[j])
				{
					count++;
					str[j] = ' ';
				}
			}
			printf("%c - %d\n",str[i],count);
		}	
	}
