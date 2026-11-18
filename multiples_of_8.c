/*This program displays the first five multiples of 8.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variable(s) to be used in the program
    int n = 1;


   //using a while loop to display the first 5 multiples of 8
   while (n <= 5)
   {

        //Display the results
        printf("%2d × 8 = %2d\n", n, n*8);

        //Increment the counter
        n++;
   }

    return 0;
}


