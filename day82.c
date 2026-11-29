#include <stdio.h>

enum Traffic
{
    RED, YELLOW, GREEN
};

int main()
{
    enum Traffic light = GREEN;

    if (light == RED)
        printf("Stop");
    else if (light == YELLOW)
        printf("Wait");
    else
        printf("Go");

    return 0;
}