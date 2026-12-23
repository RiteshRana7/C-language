//1.WAP to get & print 2D array of N elements.

#include<stdio.h>

void main()
{
	int r,c,i,j;
	
	printf("Enter value of r : ");
	scanf("%d",&r);  // 2
	
	printf("Enter value of c : ");
	scanf("%d",&c);//3
	
	printf("\n");
	
	int a[r][c];  // a[2][3]
	
	for(i=0; i<r; i++)   // 0<2 = t  , 1<2
	{
		for(j=0; j<c; j++)  // 0<3 = t , 1<3 = t   , 2<3
		{
			printf("a[%d][%d] = ",i,j); //[0][0] , [0,1], [0,2] .... [1,0], [1,1], [1,2]  
			scanf("%d",&a[i][j]); 
		}
	}
	printf("\n");
	
	for(i=0; i<r; i++)   
	{
		for(j=0; j<c; j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
}
