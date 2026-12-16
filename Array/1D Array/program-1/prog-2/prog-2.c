//2. WAP to find the sum of a 1D array.
#include<stdio.h>

void main()
{
	int i,n;
	int sum = 0;
	
	printf("Enter size of array : ");
	scanf("%d",&n);  // 5
	
	int a[n]; 
	
	for(i=0;i<n;i++ )  //4<5
	{
		printf("Enter value :"); //0,1,2,3,4, five time print "Enter value"
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)  //  0<5
	{	
		sum = sum + a[i];   //sum =  0 + a[1] ,  1=  1 + a[2],  3 = 3 + a[3] .....n
	}
	printf("sum is : %d ",sum); //1 3 6  10 15 .... total number print   15 

	

}
