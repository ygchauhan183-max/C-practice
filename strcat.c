#include <stdio.h>
#include <string.h>
int main()
{
    char st[] = "yogesh";
    char s1[56] = "Harry ";
    char s2[56] = "Bhai";

    char target[30];
    strcpy(target, st);
    strcat(s1, s2);
    printf("%s", s1);
    return 0;
}