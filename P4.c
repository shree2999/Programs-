#include <stdio.h>

void calculate(int age, int *count, int *total)
{
    *count = *count + 1;
    *total = *total + age;

    printf("\nRunning Count = %d", *count);
    printf("\nTotal Age = %d", *total);
    printf("\nAverage Age = %.2f", (float)*total / *count);
}

int main()
{
    int age, count = 0, total = 0, n, i;

    printf("Enter number of visitors: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("\nEnter age of visitor %d: ", i);
        scanf("%d", &age);

        calculate(age, &count, &total);
    }

    return 0;
}