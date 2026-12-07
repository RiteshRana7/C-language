//dovelop a program to find the sum of a number's first and last digit.

#include<stdio.h>

void main()
{
	int first;
	int last;
	int sum = 0;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n); //123
	
	last = n%10 ;   // 123%10 = 3   get last digit
	
	while(n!=0)
	{
		first = n%10; // 123%10 = 3 , 12%10 =  2 ,  1%10 = 1      				
		n = n/10;    //123/10 = 12 , 12/10 = 1, 1/10 = 0    than loop stop;
	}  
	sum = first + last;
	printf("%d",sum);
 
}
