#include <stdio.h>

int main()
{
    float cp, sp, difference;

    printf("Enter cost price and selling price: ");
    scanf("%f %f", &cp, &sp);

    if (cp <= 0)
    {
        printf("Invalid cost price");
    }
    else if (sp > cp)
    {
        difference = sp - cp;

        printf("Profit = %.2f\n", difference);
        printf("Profit Percentage = %.2f%%",
               (difference / cp) * 100);
    }
    else if (sp < cp)
    {
        difference = cp - sp;

        printf("Loss = %.2f\n", difference);
        printf("Loss Percentage = %.2f%%",
               (difference / cp) * 100);
    }
    else
    {
        printf("No Profit No Loss");
    }

    return 0;
}