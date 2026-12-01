/*This program demonstrate passing pointers to function to perform some calculations depending on the function
referenced or pointed to.*/

//Pre-processor directive
#include <stdio.h>


// Function definitiond
int add(int a, int b){return a + b;}
int multiply(int a, int b){return a * b;}

int calc(int(*op)(int, int),int x, int y){return op(x,y);}



//main function provides an entry point into our program
int main(void)
{
    //Declare a function pointer
    int(*p)(int, int) = add;//initially points to add()function

    //Use the function pointer to get the sum of 2 numbers
    printf("\nThe sum of 5, and 3 is:%d.", p(5, 3));

    //Change the pointer to the multiply() function
    p = multiply;

    //Use the function pointer to get the product of 2 numbers
    printf("\nThe product of 2, and 7 is: %d.", p(2, 7));



    return 0 ;
}//End of function main

//Function definition
