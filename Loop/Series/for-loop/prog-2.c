//1.Look at this series: 2, 1, (1/2), (1/4), ... What number should come next?

#include<stdio.h>

void main()
{
	int i;
	int n;
	int j=2;
	
	printf("Enter value of n :");
	scanf("%d",&n); //5
	
	printf("2 , 1, ");  //2,1
	for(i=1; i<=n; i++)   // 5<=5     i++ = 5
	{
		printf("(1/%d) ",j); //(1/2)  (1/4) (1/8) (1/16) (1/32)  
		j*=2; // j = j*2  // 2*2 = 4 , 4*4 = 8 , 8*2 = 16 , 16*2 = 32  , 32* 2 = 64
	}
}

