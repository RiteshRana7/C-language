//1.WAP to get & print 1D array of N elements.

#include<stdio.h>

void main()
{
	int n;
	int i;
	
	printf("Enter size of array : ");
	scanf("%d",&n);  //10
	
	int a[n];  
	
	for(i=0; i<n; i++) //i=0 9<10    i= 9
	{
		printf("Enter value :"); //1,2,3,4,5,6,7,8,9 time print "Enter value :"  
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)  
	{
		printf("%d ",a[i]);
	}
}
