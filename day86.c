#include <stdio.h>

struct Student
{
    int roll;
    float marks;
};

struct Student getStudent()
{
    struct Student s = {102, 90.5};

    return s;
}

int main()
{
    struct Student s;

    s = getStudent();

    printf("Roll = %d\n", s.roll);
    printf("Marks = %.2f\n", s.marks);

    return 0;
}