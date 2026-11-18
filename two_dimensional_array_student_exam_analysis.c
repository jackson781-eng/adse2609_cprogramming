/* This program accepts students' and subject names and their scores.
It calculates and displays each student's total, mean score and grade. */

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variable(s) to be used in the program
    unsigned short numOfStudents, numOfModules;
    unsigned short n, a;

    //Prompt the user for the number of students and subjects
    printf("Please enter the number of students in the class:\n");
    scanf("%hu", &numOfStudents);

    printf("Please enter the number of modules/subjects the students are taking:\n");
    scanf("%hu", &numOfModules);

    //Arrays to store each student's total, mean and grade
    unsigned int total[numOfStudents];
    float mean[numOfStudents];
    char grade[numOfStudents];

    //Arrays to store students' names, subjects and scores
    unsigned short studentScore[numOfStudents][numOfModules];
    char studentName[numOfStudents][20];
    char moduleNames[numOfModules][15];

    //Read in the students' names
    for(n = 0; n < numOfStudents; n++)
    {
        printf("\nPlease enter the name of student %hu -> ", n + 1);
        scanf("%19s", studentName[n]);
    }

    //Read in the module/subject names
    for(n = 0; n < numOfModules; n++)
    {
        printf("\nPlease enter the name of module/subject %hu -> ", n + 1);
        scanf("%14s", moduleNames[n]);
    }

    //Read in each student's score per module/subject
    for(n = 0; n < numOfStudents; n++)
    {
        //Initialise each student's total to zero
        total[n] = 0;

        for(a = 0; a < numOfModules; a++)
        {
            //Prompt the user for the student's score
            printf("\nPlease enter %s's score in %s -> ",
                   studentName[n], moduleNames[a]);

            scanf("%hu", &studentScore[n][a]);

            //Calculate the student's total
            total[n] += studentScore[n][a];
        }

        //Calculate each student's mean score
        mean[n] = total[n] / (float)numOfModules;

        //Get each student's grade
        if(mean[n] >= 70)
            grade[n] = 'A';
        else if(mean[n] >= 60)
            grade[n] = 'B';
        else if(mean[n] >= 50)
            grade[n] = 'C';
        else if(mean[n] >= 40)
            grade[n] = 'D';
        else
            grade[n] = 'E';
    }

    //Display the results
    printf("\n----------------------------------------------------------------");

    printf("\n%-15s", "Student Name");

    //Display subject names
    for(a = 0; a < numOfModules; a++)
    {
        printf("%10s", moduleNames[a]);
    }

    printf("%10s%10s%8s%15s",
           "Total", "Mean", "Grade", "Comment");

    printf("\n----------------------------------------------------------------");

    for(n = 0; n < numOfStudents; n++)
    {
        printf("\n%-15s", studentName[n]);

        for(a = 0; a < numOfModules; a++)
        {
            printf("%10hu", studentScore[n][a]);
        }

        printf("%10u%10.2f%8c", total[n], mean[n], grade[n]);

        //Switch case construct for students' grades
        switch(grade[n])
        {
            case 'A':
                printf("%15s", "Excellent");
                break;

            case 'B':
                printf("%15s", "Very Good");
                break;

            case 'C':
                printf("%15s", "Good");
                break;

            case 'D':
                printf("%15s", "Fair");
                break;

            case 'E':
                printf("%15s", "Try Harder");
                break;

            default:
                printf("%15s", "Invalid Grade");
        }
    }

    printf("\n----------------------------------------------------------------");

    return 0;
}
