//wap to find max from array

#include<stdio.h>

void main()
{
	int i;
	int max;
	
    int a[10] = {1,5,3,5,3,6,4,8,6,5};
	
	max = a[0];    // sapose max = a[0];
	
	for(i=0; i<10; i++)	// 9<10  ten time loop run  0,1,2,3,4,5,6,7,8,9 
	{
		if(max<a[i])   //1<1= f , 1<5= t , 5<3=f 5<6=t,  6<4= f, 6<8= t, 8<6= f 8<5 = f  
		{
			max = a[i];  //5 ,6, 8  heeere "8" is maximu 
		}
	}
	printf("max is = %d",max); //max is = 8
	
	
}
