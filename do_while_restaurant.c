/*C program thats displays a simple restaurant menu, allows the customer to pick at least one or more menu items and calculates
the total bill using a do...while loop*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variables to be used in the program
    int choice, quantity;
    float itemPrice, totalBill = 0.0;
    char continueOrdering;

    //Display the restaurant menu
    printf("\nADSE2609 RESTAURANT SYSTEM");
    printf("\n--------------------------");

    //Allow the customer to place at least one order
    do
    {
        printf("\nADSE2609 RESTAURANT MENU");
        printf("\n--------------------------");
        printf("\n1. Tea              -Kes. 50");
        printf("\n2. Rolex            -Kes. 80");
        printf("\n3. Coffee           -Kes. 100");
        printf("\n4. Smocha           -Kes. 150");
        printf("\n5. Juice            -Kes. 100");

        //Request the user to enter their choice
        printf("\nPlease enter your choice (1 - 5):\n");
        scanf("%d", &choice);

        //Determine the price of the selected menu item
        switch(choice)
        {
        case 1:
            itemPrice = 50;
            printf("\nYou selected Tea");
            break;
        case 2:
            itemPrice = 80;
            printf("\nYou selected Rolex");
            break;
        case 3:
            itemPrice = 100;
            printf("\nYou selected coffee");
            break;
        case 4:
            itemPrice = 150;
            printf("\nYou selected smocha");
            break;
        case 5:
            itemPrice = 100;
            printf("\nYou selected juice");
            break;
            //When the user give numbers below 1 and 5
        default:
            itemPrice = 0;
            printf("\nInvalid menu selection.\n");
        }
        //Process the order only when the selection is valid
        if(itemPrice > 0)
        {
        //Request the user for the desired quantity
        printf("\nEnter quantity desired:\n");
        scanf("%d", &quantity);

        if (quantity > 0)
        {
        //Add the cost of the order to the total bill
        totalBill += (itemPrice * quantity);
        printf("\nItem added to your order.");
        }
        else
        {
            printf("\nInvalid quantity.No item was added");
        }
        }

        //Ask the customer whether they'd like to order another item
        printf("\nWould you like to order another item (Y/N):");
        scanf("%c", &continueOrdering);

    } while (continueOrdering == 'Y' || continueOrdering == 'y');

    // Display the final bill
    printf("\nFINAL BILL\n");
    printf("----------\n");
    printf("Total amount payable: KSh %.2f\n", totalBill);

    printf("\nThank you for dining with us!\n");
    return 0;
}
