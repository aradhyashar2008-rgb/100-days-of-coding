#include <stdio.h>

int main()
{
    FILE *fp;
    char ch, target;
    int count = 0;

    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    printf("Enter character to search: ");
    scanf(" %c", &target);

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == target)
        {
            count++;
        }
    }

    fclose(fp);

    printf("Frequency = %d", count);

    return 0;
}