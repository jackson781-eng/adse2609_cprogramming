/*C program thats accepts the value of each sales in a shop and calculates the total sales using a while loop.
The shop attendant enters zero '0' when there are no more customers to serve.*/

//Pre-processor directive
#include <stdio.h>

int main()
{
    //Variables to be used in the program
    int customerCount = 0;
    float purchaseAmount, totalSales = 0.0;

    printf("\nADSE2609 DAILY SALES RECORD");
    printf("\n---------------------------");

    //Request/prompt the user for the first purchase amount
    printf("\nPlease enter the purchase amount(0 to finish):Kes.\n");
    scanf("%f", &purchaseAmount);

    //Continue accepting purchase until zero is entered
    while(purchaseAmount != 0)
    {
        //Check whether the purchase amount is valid
        if(purchaseAmount > 0)
        {
            //Add the purchase to the total sales amount
            totalSales += purchaseAmount;

            //Increase the number of customers served
            customerCount ++;

            printf("\nPurchase recorded successfully");
        }
        else
        {
            printf("\nInvalid purchase amount. please try again.");
        }
        //Request/prompt the user for the next purchase amount
        printf("\nPlease enter the purchase amount(0 to finish):Kes.\n");
        scanf("%f", &purchaseAmount);
    }

    //Display the sales summary
    printf("\nADSE2609 DAILY SALES RECORD");
    printf("\n---------------------------");

    printf("\nCustomer served:%d", customerCount);
    printf("\nTotal sales:Kes. %.2f", totalSales);
    return 0;
}
