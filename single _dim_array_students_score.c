/*This program accepts students score in an exam, calculates and displays the class mean score.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variable(s) to be used in the program
    unsigned short score[5];//Single dimension array of unsigned shorts to hold the students' exam score
    unsigned short n;//Looping variable
    float meanScore;//holds the class average/mean score
    unsigned int total = 0;

    //Propmt the user for the student's score
    for(n = 0; n < 5; n++)
    {
        printf("Please enter the score for student %d: \n", n + 1);
        scanf("%hu", &score[n]);
    }

    //Calculate the total for the entire class
    for(n = 0; n < 5; n++)
    {
        total += score[n];//Same as: total = total + score[n];
    }

    //Calculate the mean/average score
    meanScore = total/5.0;

    //Display the average score
    printf("\nThe class average score is %.2f", meanScore);
    return 0;
}
