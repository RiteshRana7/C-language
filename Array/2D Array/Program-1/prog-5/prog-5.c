//5. Write a program in C to read n number of values in an 2d array and display them in reverse order.


#include<stdio.h>

void main()
{
	int r,c,i,j;
	
	printf("Enter value of r : ");
	scanf("%d",&r);
	
	printf("Enter value of c : ");
	scanf("%d",&c);
	
	printf("\n");
	
	int a[r][c];
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("a[%d][%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	
	printf("\n");
	
	for(i=r-1; i>=0; i--)  
	{
		for(j=c-1; j>=0; j-- )
		{
			printf("%d ",a[i][j]);
		}
	}
}

