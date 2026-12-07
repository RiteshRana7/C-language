//Look at this series: 36, 34, 30, 28, 24, ... What number should come next?

#include<stdio.h>

void main()
{
	int a = 36;                                                                                40-4
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);         //5
	for(i=1; i<=n; i++)    //1<=5
	{
		printf("%d ",a);  //36,
		{                          // odd = a-=2  ,   even = a-=4
			if(i%2==1)          //1,2,3,4,5,6,7,
			{                    	//1/1= 1, 2/2 = 0,  3/2 = 1 , 4/2 = 0 , 5/2 = 1
				a-=2;
			}					         //36, 34, 30, 28, 24, 22                 
			else
			{
				a-=4;
			}
		}

	}
}
