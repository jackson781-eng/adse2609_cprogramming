/*This program demonstrates the 'if...else if...else' selection construct. It accepts a student's score determines
the corresponding grade.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variables to be used in the program
    unsigned short score;

    //Prompt and read in the score from the user
    printf("\nPlease enter the score in the exam:\n");
    scanf("%d", &score);

    //Validate the score
    if (score < 0 || score > 100)
    {
        printf("Invalid score entered.\nKindly enter a score between 0 - 100");
        return 1;
    }

    //Grade 'A'
    else if(score >= 70)
    {
        printf("\nStudent got grade 'A'!");
        printf("\nPerformance: Excellent.\n");
    }

     //Grade 'B'
    else if(score >= 60)
    {
        printf("\nStudent got grade 'B'!");
        printf("\nPerformance: Very Good.\n");
    }

     //Grade 'C'
    else if(score >= 50)
    {
        printf("\nStudent got grade 'C'!");
        printf("\nPerformance: Good.\n");
    }

     //Grade 'D'
    else if(score >= 40)
    {
        printf("\nStudent got grade 'D'!");
        printf("\nPerformance: Fair.\n");
    }

     //Grade 'E'
    else
    {
        printf("\nStudent got grade 'E'!");
        printf("\nPerformance: Fail.\n");
    }
    return 0;
}
