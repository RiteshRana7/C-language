//14.Look at this series: 201, 202, 204, 207, ... What number should come next?

#include<Stdio.h>

void main()
{
	int a = 201;
	int i;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	for(i=1; i<=n; i++)  // i = 1,2,3,4,5,6,....
	{
		printf("%d ",a);   //200  
		a+=i;  //a = a+i        200 +1 = 201 , 201 = 201+2= 204, 204 = 204+3 = 207 , 207 = 207+ 4 = 211  
		
	}
}
