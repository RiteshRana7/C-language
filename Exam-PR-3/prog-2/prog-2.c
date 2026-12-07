//count the total number of digit

#include<stdio.h>

void main()
{
	int n;
	int count = 0;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do{
		n = n/10;     //123/ 10 = 12,  12/10 = 2    2/10= 0 than loop stop and count printed  stop
		count++;
	}while(n !=0);   // loop = 0 than loop stop
	printf("%d",count);
}
