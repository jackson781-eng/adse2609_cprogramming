/*This program demonstrate a function to square a number passed to it and return it's square.*/

//Pre-processor directive
#include <stdio.h>

// Function prototype/function declaration for the square function
int square(int n);

//main function provides an entry point into our program
int main(void)
{
    //Variables to be used in the program
    int n = 1;
    for (; n <= 10; n++)
        printf("\nSquare of %2 is %3d.", n,square(n));


    return 0 ;
}//End of function main

//Function definition of the squarer function
int square(int n)
{
    return n * n;
}//End of function squarer
