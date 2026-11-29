#include <stdio.h>

int main()
{
    char str[200];
    int i = 0, first = 1;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0')
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;

        if (first && str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
            first = 0;
        }

        i++;
    }

    printf("Sentence case: %s", str);

    return 0;
}