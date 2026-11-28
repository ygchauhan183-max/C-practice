#include <stdio.h>

int main()
{
    int arr[10];
    int n;
    printf("Enter of number for table: ");
    scanf("%d", &n);
    for (int i = 0; i < 10; i++)
    {
        arr[i] = n * (i + 1);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("The value is 5 x %d = %d\n", i + 1, arr[i]);
    }

    return 0;
}