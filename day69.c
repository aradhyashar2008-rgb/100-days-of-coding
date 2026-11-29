#include <stdio.h>

int main()
{
    int a[100], n, i;
    int sum = 0, expected = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements from 1 to n-1: ");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    expected = (n - 1) * n / 2;

    printf("Repeated element = %d", sum - expected);

    return 0;
}