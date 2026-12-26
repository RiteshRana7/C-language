//Q4 sum of Elements in row & column of 2D Array
//Develop a program to print and find the sum of all elements of a given row & column from a 2D array

#include<stdio.h>

void main()
{
	int r,c,i,j;
	int rows, columns;
	int sum = 0;
	
	printf("Enter the array's row size : ");
	scanf("%d",&r);
	
	printf("Enter the array's column size : ");
	scanf("%d",&c);            
	
	printf("\n");
	printf("Enter array's elements:");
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
	
	printf("Enter row number :");
	scanf("%d",&rows);
	
	printf("Elements of row : ");
	
	for(i=0; i<r ; i++)
	{
		for(j=0; j<c; j++)
		{
			if(i==rows)
			{
				sum = sum + a[i][j];
				printf("%d, ",a[i][j]);
			}
		}
		
	}
	printf("\n");
	printf("the sum of a row %d : ",sum);
	sum = 0; 

	
	printf("\n\n");
	
	printf("Enter column number : ");
	scanf("%d",&columns);
	
	printf("Elements of column : ");
		
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			if(j==columns)
			{
				sum = sum + a[i][j];
				printf("%d, ",a[i][j]);
			}
		}
		
	}
	printf("\n");
	printf("the sum of column = %d ",sum);
	
	
	
}
	
