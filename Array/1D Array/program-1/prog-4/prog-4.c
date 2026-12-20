//4. WAP to print the multiplication table of each array element.

#include<stdio.h>

void main()
{
	int i,j,n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0; i<n; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);	
	}	
	
	for(i=0; i<n; i++)
	{
		for(j=1; j<=10; j++)
		{
			printf("%d * %d = %d\n", a[i],j, a[i]*j);
		}
		printf("\n");
	}

}
