/*This program displays the even multiples of 7 between 7 and 70.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variable(s) to be used in the program
    unsigned int n;

    for(n = 10;n <= 70;n++)
    {
        if(n % 7 == 0 && n % 2 == 0)
            printf("\n%02d is evenly divisible by 7",n);
    }

    return 0;
}
