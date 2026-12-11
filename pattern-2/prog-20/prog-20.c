//1 0 1 0 1
//  1 0 1 0
//    1 0 1   Q20
//      1 0
//        1
        
        
#include<stdio.h>

void main()
{
	int i,k,j;
	
	for(i=5; i>=1; i--)  //2>=2
	{
		for(k=i; k<=5; k++)  
		{
			printf("  ");
		}
		for(j=1; j<=i; j++) // 4>=4
		{
			printf("%d ",j%2); 
		}
		printf("\n");
	}
}        
