#include <stdio.h>

int main()
{
    FILE *fp, *temp;
    char ch;

    fp = fopen("data.txt", "r");
    temp = fopen("temp.txt", "w");

    if (fp == NULL || temp == NULL)
    {
        printf("File error");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == ' ')
        {
            ch = '_';
        }

        fputc(ch, temp);
    }

    fclose(fp);
    fclose(temp);

    printf("Spaces replaced successfully");

    return 0;
}