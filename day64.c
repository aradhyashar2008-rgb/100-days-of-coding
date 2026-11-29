#include <stdio.h>

int main()
{
    char str[100];
    int last[256];
    int i, start = 0, maxLength = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    for (i = 0; i < 256; i++)
        last[i] = -1;

    for (i = 0; str[i] != '\0'; i++)
    {
        unsigned char ch = str[i];

        if (last[ch] >= start)
            start = last[ch] + 1;

        last[ch] = i;

        if (i - start + 1 > maxLength)
            maxLength = i - start + 1;
    }

    printf("Longest substring length = %d", maxLength);

    return 0;
}