
/* This program demonstrates dynamic memory allocation using pointers. */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number;

    printf("How many ints? ");

    if (scanf("%d", &number) != 1 || number <= 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    // Dynamically allocate memory
    int *ptr = malloc(number * sizeof *ptr);

    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    // Store values in the allocated memory
    for (int i = 0; i < number; i++)
    {
        ptr[i] = i;
    }

    // Display values in reverse order
    for (int i = number - 1; i >= 0; i--)
    {
        printf("%d\n", ptr[i]);
    }

    // Release allocated memory
    free(ptr);

    return 0;
}
