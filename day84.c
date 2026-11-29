#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter roll, name and marks: ");
        scanf("%d %49s %f",
              &s[i].roll, s[i].name, &s[i].marks);
    }

    for (i = 0; i < 3; i++)
    {
        printf("\n%d %s %.2f",
               s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}