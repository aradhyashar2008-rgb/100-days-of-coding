#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = sum + (2 * i - 1);
    }

    printf("Sum of odd numbers = %d", sum);

    return 0;
}