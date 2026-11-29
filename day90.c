#include <stdio.h>

struct Student
{
    int roll;
    float marks;
};

int main()
{
    struct Student s1 = {101, 85.5};
    struct Student s2 = {102, 90.5};

    if (s1.marks > s2.marks)
        printf("Student 1 has higher marks");
    else if (s2.marks > s1.marks)
        printf("Student 2 has higher marks");
    else
        printf("Both have equal marks");

    return 0;
}