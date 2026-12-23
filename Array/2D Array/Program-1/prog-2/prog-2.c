//2. WAP to find the sum of a 2D array.

#include<stdio.h>

void main()
{
	int r,c,i,j;
	int sum = 0;
	
	printf("Enter value of r : ");
	scanf("%d",&r); //2
	
	printf("Enter value of c : ");
	scanf("%d",&c); //3
	
	int a[r][c];      //a[2][3]
	
	printf("\n");    
	
	for(i=0; i<r; i++)  //   0<2 = t
	{
		for(j=0; j<c; j++)// 0<3 = t 
		{
			printf("a[%d][%d] = ",i,j);// a[0,0] [0,1], [0,2] .... [1,0]  [1,1]  [1,2]
			scanf("%d",&a[i][j]);  // 10  20  30 ...........40 50 60 
		}
	}
	printf("\n");
	
	for(i=0; i<r; i++)  
	{
		for(j=0; j<c; j++)
		{
			sum = sum + a[i][j];   // sum = 0 + 10  = 10 ,  10 + 20 = 30  , 30 + 30 = 60 
		}                       //      60 + 40 = 100 , 100 + 50 = 150 , 150+ 60 = 210
	}
	printf("total sum is = %d",sum);
}
