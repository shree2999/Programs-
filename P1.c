#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nAddition = %d", a + b);
    printf("\nSubtraction = %d", a - b);
    printf("\nMultiplication = %d", a * b);

    if (b != 0)
    {
        printf("\nDivision = %.2f", (float)a / b);
        printf("\nModulus = %d", a % b);
    }
    else
    {
        printf("\nDivision is not possible (division by zero).");
        printf("\nModulus is not possible (division by zero).");
    }

    printf("\n");
    return 0;
}