#include <stdio.h>

int main()
{
    int n, temp, first, last;
    int divisor = 1, digits = 0, middle;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Enter a positive number");
        return 0;
    }

    temp = n;

    while (temp >= 10)
    {
        temp = temp / 10;
        divisor = divisor * 10;
        digits++;
    }

    first = temp;
    last = n % 10;

    if (n < 10)
    {
        printf("Result = %d", n);
    }
    else
    {
        middle = (n % divisor) / 10;

        printf("Result = %d",
               last * divisor + middle * 10 + first);
    }

    return 0;
}