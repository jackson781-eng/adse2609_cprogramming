/* This program demonstrates the declaration and use of simple integer pointers . */

//Pre-processor directive
#include <stdio.h>


int main()
{
  //Variables to be used in the program
  int num1 = 5, num2 = 7;
  int *ptrNum1; //Integer pointer declaration
  int num3;//Integer declaration

  //Make *ptrNum1 a pointer to num1
  ptrNum1 = &num1;
  num3 = *ptrNum1;//Assign the value 5 to num3 using a pointer
  num1 = 8; //re-assign num1 a different value
  //Access and display the value in num1 using its pointer
   printf("\nThe value pointed to by 'ptrNum1' is %d", *ptrNum1);

   //Change the value of num1 using its pointer
   *ptrNum1 = 3;

   //Get/access and display the value in num1 using it's ppointer
   printf("\nThe modified value pointed to by 'ptrNum1' is : %d", *ptrNum1);

   //Get and display the value in num3
   printf("\nThe value in 'num3' is:%", num3);

   //Access and display the address/memory location of num1
   printf("\nThe value %d in 'num1', is stored in memory address:  %x", num1, ptrNum1);

   //Get and display the size of the integer pointer'ptrNum1'
   printf("\nThe integer pointer '*ptrNum1' takes up%zu bytes of memory", sizeof *ptrNum1);

    return 0;
}
