//wap to find min from array

#include<stdio.h>

void main()
{
	int i,n;
	int min;
	
	printf("Enter value of n : ");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	
	min = a[0];
	
	for(i=0; i<n; i++)
	{
		if(min>a[i])
		{
			min = a[i];
		}
	}
	printf("min is = %d",min);
}
