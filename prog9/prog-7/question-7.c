//write a program to find leep year from 2000 to 3000 using while loop.

#include<stdio.h>
#include<conio.h>

void main()
{
	int leep = 2000;
	
	while(leep<=3000)
	{
		if(leep%4==0)
		{
			printf("%d  ",leep);
		}
		leep++;
	}
}
