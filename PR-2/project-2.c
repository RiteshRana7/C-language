//Simple Grade Calculator   .......... Project 2 in C language

#include<stdio.h>
#include<conio.h>

void main()
{
	float score;
	char grade;	
	
	printf("Enter your score : ");
	scanf("%f",&score);
	
    grade = (score>=81 && score<=100)? 'A'
			:(score>=61 && score<=80)? 'B'
		    :(score>=41 && score<=60)? 'C'
			 :(score>=33 && score<=40)?'D' : 'F';
	
																												   						 																																		
	printf("Your grade IS : %c.   ",grade);
	
	switch(grade)	
	{
		case 'A':
			printf("Excellent work! ");
			break;
			
		case 'B':
			printf("Well done! ");
			break;
		
		case 'C':
			printf("Good job! ");
			break;
		
		case 'D':
			printf("You passed, but could do better! ");
			break;
			
		case 'F':
			printf("Sorry, you failed!  ");
			break;
			
		default : 
			printf("Invalid grade! ");	
	}

	if(grade == 'A' || grade == 'B' || grade == 'C' || grade == 'D')
	{
		printf("  Congratulation! You are eligible for the next level");	
	}
	else
	{
		printf("  Plese try again next time");
	}
																										   
}
