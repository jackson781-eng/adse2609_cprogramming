/* This program demonstrates various pointer comparison operations. */

//Pre-processor directive
#include <stdio.h>

int main()
{
  //Variables to be used in the program
  float num1 = 10.5, num2 = 20.7;

  //Declare float pointers and assign them the address of num1 & num2
  float *ptr_num1 = &num1, *ptr_num2 = &num2;

  //Display the values of num1 and num2 and their storage location/address
  printf("\nValue of num1 is %.1f and it's stored in address %p.", num1, ptr_num1);
  printf("\nValue of num2 is %.1f and it's stored in address %p.", num2, ptr_num2);

  if(ptr_num1 > ptr_num2)
    printf("\n'ptr_num1' is stored after 'ptr_num2'");
  else
    printf("\n'ptr_num1' is not stored after 'ptr_num2'");

  //Check if 'num1' is stored after 'num2'
  printf(ptr_num1 > ptr_num2 ?
         "\n'ptr_num1' is stored after 'ptr_num2'":
             "\n'ptr_num1' is not stored after 'ptr_num2'");
  //Check if 'num1' is stored before 'num2'
  printf(ptr_num1 < ptr_num2 ?
         "\n'ptr_num1' is stored after 'ptr_num2'":
             "\n'ptr_num1' is not stored after 'ptr_num2'");
  //Compare the pointers for equality
  if(ptr_num1 == ptr_num2)
    printf("\nThe pointers reference the same memory address.");
  else
    printf("\nThe pointers reference different memory address.");

  //Compare the values pointed for equality
  printf(*ptr_num1 == *ptr_num2 ?
         "\n %.1 is equal to %.1f":
             "\n'ptr_num1' is not equal to %.1f", *ptr_num1, *ptr_num2);



    return 0;
}
