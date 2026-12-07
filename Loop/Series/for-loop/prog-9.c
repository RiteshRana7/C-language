//Look at this series: 3, 4, 7, 8, 11, 12, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 3;
	int n;
	int i;
	
	printf("Enter value of n : ");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)
	{                        //1/2=1 , 2/2= 0, 3/2= 1 4/2= 0, 5/2=1 6/2= 0 7/2 = 1
		printf("%d ",a); //3, 4, 7, 8, 11, 12,15, 16
		if(i%2==1)
		{
			a+=1;
		}
		else
		{
			a+=3;
		}
	}
	
	
}
