#include <stdio.h>

int main()
{
    int a[101], n, i, x, pos;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to insert: ");
    scanf("%d", &x);

    pos = n;

    while (pos > 0 && a[pos - 1] > x)
    {
        a[pos] = a[pos - 1];
        pos--;
    }

    a[pos] = x;
    n++;

    printf("Updated array: ");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}