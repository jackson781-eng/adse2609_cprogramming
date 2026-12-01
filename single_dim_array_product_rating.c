/*C program that uses a single dimension array to collect ratings from a product(1 - 5). Itdemonstrates
1.Declaration of single-dimensional arrays
2.Using sizeof() to calculate array size
3.Using size_t to store the number of elements
4.Using loops to process array elememts and get avg. product rating
.*/

#include <stdio.h>
#include <stddef.h>

int main()
{
    //Variables to be used in the program
   int ratings[] = {5, 3, 4, 5, 2, 4, 5}; //Single-dimensional product rating
   int n = 0; //Looping variable
   int total = 0;
   float average_rating;

   /*Calculate the total numer of elements using sizeof and size_t*/
   size_t num_ratings = sizeof(ratings)/ sizeof(ratings[0]);

   printf("\n---------------------------");
   printf("\nADSE2609 PRODUCT RATING SYSTEM");
   printf("\n---------------------------");
   printf("\nMemory size of the entire array: %zu bytes.", sizeof(ratings));
   printf("\nMemory size of a single element in the rating array: %zu bytes.", sizeof(ratings[0]));
   printf("\nNumber of ratings: %zu\n", num_ratings);

   //Loop through the array using size_t for index consistency
   for (size_t n = 0; n < num_ratings; n++)
   {
       printf("\nRating %zu: %d out of 5", n + 1, ratings[n]);
       total += ratings[n];
   }

   //Calculate the average rating
   average_rating = (float) total / num_ratings;


    return 0;
}
