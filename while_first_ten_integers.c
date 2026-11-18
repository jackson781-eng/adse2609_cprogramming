/*This program demonstrates the use of the loop to display the first ten integers.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    // Variables to be used in the program
    int n = 1;

    // Use the while loop to display the first ten integers
    while (n <= 10)
    {
        printf("\nCurrent value of n is: %d.", n);

        n++;
    }

    return 0;
}
