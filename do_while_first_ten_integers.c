/*This program demonstrates the use of the loop to display the first ten integers.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    int n = 1;

    // Use the do while loop to display the first ten integers
    do
    {
        printf("\nCurrent value of n is: %d.", n);
        n++;

    } while (n <= 10);

    return 0;
}
