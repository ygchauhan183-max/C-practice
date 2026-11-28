#include <stdio.h>

int main()
{
    int marks[] = {55, 45, 78, 54};
    int* ptr = &marks[0];

    for (int i = 0; i < 4; i++)
    {
        printf("The marks at index %d is %d\n", i, *ptr);
        ptr++;
    }

    return 0;
}