//print a to z by skiping 3 alphabtes

#include<stdio.h>

void main()
{
	char a = 'A';
	int i;
	int n ;
	
	printf("Enter value of alphabets :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{
		printf("%c ",a);
		a+=4;
	}
}
