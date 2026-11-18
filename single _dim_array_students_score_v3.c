/*This program accepts students score in an exam, calculates and displays the class mean score the highest and lowest score.*/

//Pre-processor directive

/* This program accepts students' scores in an exam,
calculates and displays the class mean score,
highest and lowest score. */

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variable(s) to be used in the program
    unsigned short score[5];
    unsigned short n;
    float meanScore;
    unsigned int total = 0;
    unsigned short highestScore = 0, lowestScore = 120;

    //Prompt the user for the students' scores
    for(n = 0; n < 5; n++)
    {
        printf("Please enter the score for student %d: \n", n + 1);
        scanf("%hu", &score[n]);

        //Calculate the total for the entire class
        total += score[n];

        //Get the highest and lowest scores
        if(score[n] > highestScore)
            highestScore = score[n];

        if(score[n] < lowestScore)
            lowestScore = score[n];
    }

    //Calculate the mean/average score
    meanScore = total / 5.0;

    //Display the details
    printf("\n------------------------------");
    printf("\nTotal Score: %u", total);
    printf("\nThe class average score is %.2f", meanScore);
    printf("\nHighest score in the class is: %hu", highestScore);
    printf("\nLowest score in the class is: %hu", lowestScore);
    printf("\n------------------------------");

    return 0;
}

