/* This demonstrates the use of field width modifiers in displaying output on the console/screen*/

//Pre-processor directive
#include <stdio.h>


int main()
{

    //Character array to holding a string
    char userString[] = {"Programming"};
    //Integer variables
    int num1 = 555, num2 = 8, num3 = 48;
    //Long variable
    long int largeNum = 1234567898;
    //float variable
    float myPI = 3.1415926;

    //Display the above variables using various field width modifiers
    printf("num1 with no field with modifier.\n[%d]", num1);
    printf("\nnum1 with left justify '-' field with modifier.\n[%-10d]", num1);
    printf("\nnum1 with minimum field with modifier:\n[%10d]", num1);
    printf("\nnum1 with minimum field with modifier padded with leading zeros '0':\n[%010d]", num1);

    printf("nmyPi with a 2 decimal place precision modifier:\n[%.2f]", myPI);
    printf("nmyPi with a minimum field width and 5 decimal place precision modifier:\n[%8.5f]", myPI);

    printf("\nuserString \"%s\" with a maximum number of characters to display specifier\n[%.3s]", userString,userString);

    printf("\nlargeNum with a long int specifier.\n[%Id]", largeNum);
    printf("\nnum3 display with a variable for the field with modifier.\n[%*d]", num2, num3);


    return 0;
}
