//Simple Grade Calculator   .......... Project 2 in C language

#include<stdio.h>
#include<conio.h>

void main() 
{
	float score;
	char grade;	
	
	printf("Enter your score : ");
    if(scanf("%f",&score)!=1) //------ > User input: scanf("%f",&score)
    								// != means not equal to 1
    {								// Return 1 -> Condition FALSE -> Not execute
    	printf("invalid score");	// Return 0 -> Condition TRUE -> Execute and print Invalid score
	}
	else if(score<0 || score>100)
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
