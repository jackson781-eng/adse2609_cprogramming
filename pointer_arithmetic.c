/* This program demonstrates various pointer arithmetic operations. */

//Pre-processor directive
#include <stdio.h>
#include <stdlib.h>


int main()
{
  //Variables to be used in the program
  int nums[] = {5, 10, 15, 20, 25}, n;
  int *ptrNums = nums;//Declare a pointer to the first element in the numbers array

  //Display the original array elements normally and using pointers
  for(n = 0; n < sizeof(nums)/sizeof(nums[0]);n++)
    printf("\nNormal access: %d \tPointer Access: %d", nums[n], *(ptrNums + n));

  //Pointer arithmetic operations
  for(n = 0; n < sizeof(nums)/sizeof(nums[0]); n++)
  {
      printf("\nAddress of elements %d: %p \t Value of element %d is: %d", n + 1, (void *)(ptrNums + n), n + 1, *(ptrNums + n));
  }

  //Subtracting pointers
  printf("\nSubtracting pointers");
  printf("\nDifference between 5th element(ptrNums + 4), and 2nd element(ptrNums + 1) is %td element.",
          (ptrNums + 4) - (ptrNums + 1));

  //Incrementing and Decrementing the values referred to by the pointers
  printf("\nOriginal value of 1st element in the 'nums' array is: %d.", *ptrNums);
  (*ptrNums)++; //Increment the value of the first element by one: 5 + 1 = 6
  printf("\nIncrementing the value of 1st element by 1 results in %d.", *ptrNums);
  (*(ptrNums + 2))--; //Decrement the value of the third element by one: 15 - 1 = 14
  printf("\nDecrementing the value of third element by 1 results in %d.", *(ptrNums + 2));


    return 0;
}
