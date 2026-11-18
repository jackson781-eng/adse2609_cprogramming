/*This program displays the first five multiples of 8.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variable(s) to be used in the program
    int n = 1;
    int results;

   //using a while loop to display the first 5 multiples of 8
   while (n <= 5)
   {
       //Calculate the multiples
        results = n * 8;

        //Display the results
        printf("%d × 8 = %d\n", n, results);

        //Increment the counter
        n++;
   }

    return 0;
}

