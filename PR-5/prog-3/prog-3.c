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
	scanf("%d",&c);            //2
	
	printf("\n");
	printf("Enter array's elements:");
	printf("\n");            //  3  
	
	int a[r][c];         //    a[2][3]
	int trans[c][r];   //   trans[3][2]
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			printf("a[%d][%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	
	printf("\n");                                                                                 
	
	for(i=0; i<r; i++)   // i=0    0<2 = t    1<2 = t    2<2 = f   than loop stop                          
	{                                                                                  //           10   40      10 20 30 
		for(j=0; j<c; j++) // j=0  0<3 = t  1<3 = t  2<3 = t   3<3 = f looping stop                 20   50   <-- 40 50 60 
		{                                                                        //                 30   60
			trans[j][i]   = a[i][j]; //  trans[3][2]  [2][3]    a[i][j]  asign (swap) trans[j][i]   
		}
	}
	
	for(i=0; i<c; i++)     // j=0  0<3 = t  1<3 = t  2<3 = t   3<3 = f looping stop
	{
		for(j=0; j<r; j++)  // i=0    0<2 = t    1<2 = t    2<2 = f   than loop stop
		{
			printf("%d ",trans[i][j]);
		}
		printf("\n");
	}
}
