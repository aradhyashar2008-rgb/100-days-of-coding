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

    struct Student temp;
    int i, j;

    for (i = 0; i < 3 - 1; i++)
    {
        for (j = 0; j < 3 - i - 1; j++)
        {
            if (s[j].marks < s[j + 1].marks)
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < 3; i++)
    {
        printf("%s %.2f\n", s[i].name, s[i].marks);
    }

    return 0;
}