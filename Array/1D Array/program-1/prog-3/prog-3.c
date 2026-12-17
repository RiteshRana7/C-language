//3. WAP to find the average of the 1D array.

#include<stdio.h>

void main()
{
	int i,n;
	float avg = 0;
	
	printf("Enter size of array : ");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	for(i=0; i<n; i++)
	{
		avg = avg + a[i]; 
	}
		avg = avg/n;
		printf(" average is : %.2f",avg);
	
}
