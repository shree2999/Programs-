#include <stdio.h>
#include <math.h>

int main()
{
    int n, i;
    double a[100], sum = 0.0, mean, variance = 0.0, sd;
    double *ptr;

    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of elements.\n");
        return 1;
    }

    ptr = a;

    printf("Enter %d real numbers:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%lf", ptr + i);
        sum += *(ptr + i);
    }

    mean = sum / n;

    for (i = 0; i < n; i++)
    {
        variance += (*(ptr + i) - mean) * (*(ptr + i) - mean);
    }

    variance = variance / n;  /* Population variance */
    sd = sqrt(variance);

    printf("\nSum = %.2lf", sum);
    printf("\nStandard Deviation = %.2lf\n", sd);

    return 0;
}