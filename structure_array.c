#include <stdio.h>
#include<string.h>
struct employee
{
    int code;
    float salary;
    char name[10];
};

int main() {
    struct employee facebook[100]; //An array of sturcture
    // we can access the data using
    facebook[0].code = 100;
    facebook[1].code = 77;
    struct employee harry = {100, 7154, "Harry"};
    printf("%d %f %s", harry.code, harry.salary, harry.name);
    return 0;
}