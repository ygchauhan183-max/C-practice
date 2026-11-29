#include <stdio.h>
#include<string.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main() {
    struct employee e1;
    e1.code = 4511;
    strcpy(e1.name, "Yogesh");
    e1.salary = 54.44;
    
    printf("%d %s %f", e1.code, e1.name, e1.salary);
    
    return 0;
}