#include <stdio.h>

struct Student
{
    int m1, m2, m3;
};

int main()
{
    struct Student s = {80, 90, 85};

    int total = s.m1 + s.m2 + s.m3;
    float average = total / 3.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f", average);

    return 0;
}