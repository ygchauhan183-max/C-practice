#include <stdio.h>

int main()
{
    int a[] = {4, 3, 5, 6, 7, 8, 9, 10};
    int *ptr = a;
    printf("The value at address %u is %d", ptr + 3, *(ptr + 3));
    return 0;
}