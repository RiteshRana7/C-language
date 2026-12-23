//4. WAP to print the multiplication table of each 2d array element.

#include<stdio.h>

void main()
{
	int i,j,r,c,k;
	
	printf("Enter value of r : ");
	scanf("%d",&r);  // 2
	
	printf("Enter value of c : ");
	scanf("%d",&c); // 3
	
	int a[r][c];   //a[2][3]
	
	for(i=0; i<r; i++) //      1<2 = t
	{
		for(j=0; j<c; j++) //  2<3 = t
		{
			printf("a[%d][%d] = : ",i,j); 
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			for(k=1; k<=10; k++)
			{
				printf("%d * %d = %d\n", a[i][j],k, a[i][j]*k);
			}
			printf("\n");
		}
	}
	
}
