#include <stdio.h>

int main()
{
    FILE *fp = fopen("numbers.txt", "r");
    float num, sum = 0, min, max;
    int count = 0;

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while (fscanf(fp, "%f", &num) == 1)
    {
        if (count == 0)
            min = max = num;

        if (num < min) min = num;
        if (num > max) max = num;

        sum += num;
        count++;
    }

    fclose(fp);

    if (count == 0)
        printf("No numbers found");
    else
        printf("Sum = %.2f\nMin = %.2f\nMax = %.2f",
               sum, min, max);

    return 0;
}