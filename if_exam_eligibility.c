/*This program demonstrates the 'if' decision construct. It accepts the total number of classes
in a module and the number of classes the students has attended, then check whether the student
has achieved the required 75% attendance threshold.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variables to be used in the program
    int classesAttended, totalClasses;

    printf("STUDENT EXAMINATION ELIGIBILITY\n");
    printf("--------------------------------\n");

    //Prompt the user for the total number of classes held for the module/subject
    printf("\nPlease enter the number of classes the students has attended the PPT module:\n");
    scanf("%d", &classesAttended);

    //Calculate and display the student's attendance percentage
    float attendancePercentage = (float) classesAttended / totalClasses * 100;

    printf("\nAttendance Percentage: %.2f%%\n", attendancePercentage);

    //Check the students qualities to sit the exam
    if (attendancePercentage >= 75)
    {
        printf("Eligibility Status: Qualified\n");
        printf("The student may sit the PPT exam.\n");
    }

    return 0;
}
