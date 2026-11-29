#include <stdio.h>

int main()
{
    char name[100];
    int i, start = 0, lastSpace = -1;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    for (i = 0; name[i] != '\0'; i++)
    {
        if (name[i] == ' ')
            lastSpace = i;
    }

    printf("Result: ");

    if (lastSpace == -1)
    {
        printf("%s", name);
    }
    else
    {
        for (i = 0; i < lastSpace; i++)
        {
            if (i == 0 || name[i - 1] == ' ')
                printf("%c. ", name[i]);
        }

        for (i = lastSpace + 1;
             name[i] != '\0' && name[i] != '\n'; i++)
            printf("%c", name[i]);
    }

    return 0;
}