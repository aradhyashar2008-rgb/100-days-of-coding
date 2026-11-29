#include <stdio.h>

struct Student
{
    int roll;
    float marks;
    char grade;
};

union Data
{
    int i;
    float f;
    char ch;
};

int main()
{
    printf("Size of structure = %zu bytes\n",
           sizeof(struct Student));

    printf("Size of union = %zu bytes\n",
           sizeof(union Data));

    return 0;
}