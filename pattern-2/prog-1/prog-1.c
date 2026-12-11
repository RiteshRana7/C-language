//		  1
//	    1 2
//	  1 2 3
//  1 2 3 4      Q1
//1 2 3 4 5


#include<Stdio.h>

void main()
{
	int i,j,k;
	
	for(i=1; i<=5; i++)    // i =1   6<=5   i=6
	{
		for(k=5; k>=i; k--) //k=5  i=3 
		{                   //----- 
			printf("  ");   //----
		}                   //---  as so on 
		for(j=1; j<=i; j++) // j =1   5<=5   j=5
		{
			printf("%d ",j); //1 
		}                    //1 2
		printf("\n");        //1 2 3
	}                        //1 2 3 4 
}                            //1 2 3 4 5 
