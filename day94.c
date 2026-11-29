#include <stdio.h>

struct Student
{
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3] = {
        {"Aman", 80},
        {"Riya", 95},
        {"Karan", 75}
    };

    int i, max = 0;

    for (i = 1; i < 3; i++)
    {
        if (s[i].marks > s[max].marks)
        {
            max = i;
        }
    }

    printf("Topper: %s\n", s[max].name);
    printf("Marks: %.2f", s[max].marks);

    return 0;
}