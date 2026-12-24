//Q.7 Write a Program to perform the addition operation of two 2D arrays & and store it in another array. Keep in mind that both array sizes must be the same.

#include<stdio.h>

void main()
{
	int r,c,i,j;
	
	printf("Enter value of r : ");
	scanf("%d",&r);
	
	printf("Enter value of c : ");
	scanf("%d",&c);
	
	int a[r][c];	
	int b[r][c];
	int sum[r][c];
	
	printf("\n");
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("a[%d][%d] = ",i,j);
			scanf("%d",&a[i][j]);	
		}	
	}	
	printf("\n");
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("b[%d][%d] = ",i,j);
			scanf("%d",&b[i][j]);
		}
	}
	printf("\n");
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("%d ",a[i][j]);
		}
	}
	printf("\n");
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("%d ",b[i][j]);
		}
	}
	printf("\n\n");
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			sum[i][j]= a[i][j] + b[i][j];
				printf("%d ",sum[i][j]); 
		}
	}

}
