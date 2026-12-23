//6. Write a program in C to copy the elements of one array into another array.

#include<stdio.h>

void main()
{
	int r,c,i,j, k;
	
	printf("Enter value of r : ");
	scanf("%d",&r);
	
	printf("Enter value of c : ");
	scanf("%d",&c);
	
	int a[r][c];
	int b[r][c];
	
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
			b[i][j] = a[i][j];
				printf("%d ",b[i][j]);
		}
	}

}
