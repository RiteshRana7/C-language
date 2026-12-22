//wap to search an element from an array

#include<stdio.h>
void main()
{
	int i,j=0,n;	
	int a[10] = {1,2,4,5,3,1,4,2,5,4};

	printf("Enter a element to find from an array : ");
	scanf("%d",&n);

	for(i=0; i<10; i++)
	{
		if(a[i]==n)
		{
			printf("element is available at %d position.",i);
			j=1;
			break;
		}
	}
	if(j==0)
	{
		printf("element is not available");
	}
	
}
