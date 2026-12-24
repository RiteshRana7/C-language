//Q3 Transpose of 2D Array 
//Develop a program to find the transpose matrix of a given 2D array.

#include<stdio.h>

void main()
{
	int r,c,i,j;
	int row,col;
	
	printf("Enter the array's row : ");
	scanf("%d",&r);
	
	printf("Enter the array's column : ");
	scanf("%d",&c);
	
	int a[r][c];
	int trans[c][r];
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("a[%d][%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	
	printf("\n");
	
	for(i=0; i<c; i++)
	{
		for(j=0; j<r; j++)
		{
			 trans[i][j] = a[j][i];
			 	printf("%d",trans[i][j]);
		}
		printf("\n");
	}

	
	
}
