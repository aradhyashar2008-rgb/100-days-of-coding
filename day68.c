#include <stdio.h>

int main()
{
    int a[100], n, i;
    int sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Missing number = %d",
           n * (n + 1) / 2 - sum);

    return 0;
}