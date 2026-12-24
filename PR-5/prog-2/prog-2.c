//Q2. Largest Element in 2D Array
//Develop a Program to find the largest element from a given 2D array.

#include<stdio.h>

void main()
{
	int r,c,i,j;
	int max;
	
	printf("Enter the array's row size : ");
	scanf("%d",&r);           // 2
	
	printf("Enter the array's column size : ");
	scanf("%d",&c);          // 3 
	
	int a[r][c];             //  a[2][3]
	         
	printf("\n");
	
	printf("Enter array's elements : ");
	printf("\n");
	
	for(i=0; i<r; i++)  //    0<2 = t,  1<2 = t 2<2 = f
	{
		for(j=0; j<c; j++) // 0<3 = t,  1<3 = t 2<3 = t 3<3 = f 
		{
			printf("a[%d][%d] = ",i,j); 
			scanf("%d",&a[i][j]);
		}
	}
	
	max = a[0][0];  /// sapose max  = a[0][0]
	
	printf("\n");
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			if(max < a[i][j])  // a[i][j] is GRATER THAN (BIG) max than candition is true 
			{ 
				max = a[i][j];  // max is  store  tha value and compare a[i]j] element 
			}
		}
	}
		printf("The argest element is =  %d",max);	
}
