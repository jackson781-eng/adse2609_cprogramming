/*This program demonstrates the 'switch...case' selection construct. It displays a menu of arithmetic operations,
the user selects an operation and enters two numbers.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variables to be used in the program
    int choice;
    float num1, num2, result;

    //Display the calculator menu
    printf("\nSIMPLE ARITHMETIC CALCULATOR");
    printf("\n-----------------------------");

    printf("\n.Addition");
    printf("\n.Subtraction");
    printf("\n.Multiplication");
    printf("\n.Division");

    //Prompt the user for their choice
    printf("\nPlease enter the desired calculation(1 - 4):\n");
    scanf("%d", &choice);

    //Validate the user's choice
    if(choice < 1 || choice > 4)
    {
        printf("\nInvalid choice entered.\nPlease enter values between (1 - 4)");
        return 1;
    }

    //Request the user for the two numbers/operands
    printf("\nPlease enter the first number to be used in the calculation:\n");
    scanf("%f", &num1);
    printf("\nPlease enter the second number to be used in the calculation:\n");
    scanf("%f", &num2);

    //Select an arithmetic operation using the 'switch...case' construct
    switch(choice)
    {
        //Addition
    case 1:
        result = num1 + num2;
        printf("\n%.2f + %.2f = %.2f\n",num1, num2, result);
        break;
        //Subtraction
    case 2:
        result = num1 - num2;
        printf("\n%.2f - %.2f = %.2f\n", num1, num2, result);
        break;
        //Multiplication
    case 3:
        result = num1 * num2;
        printf("\n%.2f x %.2f = %.2f\n", num1, num2, result);
        break;
        //Division
    case 4:
        //Check that the divisor/denominator is not zero
        if(num2 == 0)
        {
            printf("\nError.Division by zero is not allowed");
            return 1;
        }
        result = num1 / num2;
        printf("\n%.2f ÷ %.2f = %.2f\n", num1, num2, result);
        break;

    }

    return 0;
}
