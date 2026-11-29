#include <stdio.h>

enum Days
{
    Monday, Tuesday, Wednesday, Thursday,
    Friday, Saturday, Sunday
};

int main()
{
    enum Days day;

    for (day = Monday; day <= Sunday; day++)
    {
        printf("%d ", day);
    }

    return 0;
}