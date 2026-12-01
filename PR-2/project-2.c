//Simple Grade Calculator   .......... Project 2 in C language

#include<stdio.h>
#include<conio.h>

void main() 
{
	float score;
	char grade;	
	
	
	printf("Enter your score : ");
	scanf("%f",&score);
	
    if(score<0 || score>100)
    {
    	printf("invalid score");
	}
	else if(scanf("%c"))
	{
		printf("invalid score");
	}
    else
    {
    	grade =(score>=81 && score<=100)?'A'
			 :(score>=61 && score<81)? 'B'
		     :(score>=41 && score<61)? 'C'
			  :(score>=33 && score<41)?'D' 
			  :(score>=0 && score<33)? 'F' : 'E';
			  
	
																												   						 																																		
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
					
	}

	if(grade == 'A' || grade == 'B' || grade == 'C' || grade == 'D')
	{
		printf("  Congratulation! You are eligible for the next level");	
	}
	else if(grade == 'F')
	{
		printf("  Plese try again next time");
	}

  }
}
