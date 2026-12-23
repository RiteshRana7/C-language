//3. WAP to find the average of the 1D array.

#include<stdio.h>

void main()
{
	int i,j,r,c;
	float sum = 0;
	
	printf("Enter value of r : ");
	scanf("%d",&r);
	
	printf("Enter value of c : ");
	scanf("%d",&c);
	
	int a[r][c];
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
			sum = sum + a[i][j];
		}
	}
	sum = sum/ (r*c);  // r = 2  , c = 3 ..... get total number 
	printf("average is = %.2f",sum);
}
