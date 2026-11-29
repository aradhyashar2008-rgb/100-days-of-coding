#include <stdio.h>

struct Student
{
    int roll;
    float marks;
};

int main()
{
    struct Student s = {101, 70.0};
    struct Student *ptr = &s;

    ptr->marks = 95.0;

    printf("Updated marks = %.2f", s.marks);

    return 0;
}