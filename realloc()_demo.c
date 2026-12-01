
/* This program demonstrates the use of the realloc . */

#include <stdio.h>
#include <stdlib.h>

int main()
{
   int *ptr = calloc(5, sizeof *ptr);

    if (ptr == NULL)

    return 1;

    for (int i = 0; i < 5; i++)

    ptr[i] = 1 << i;

    int *bigger = realloc(ptr, 7 * sizeof *ptr);

    if (bigger == NULL)
    {

    free(ptr);

    return 1;

    }

    ptr = bigger;

    ptr[5] = 32;

    ptr[6] = 64;

    for (int i = 0; i < 7; i++)

    printf("ptr[%d] holds %d\n", i, ptr[i]);

    free(ptr);

    return 0;
}
