#include <stdio.h>

int main()
{
    FILE *fp;
    double num, sum = 0.0, min, max;
    int count = 0;

    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("Error: Unable to open numbers.txt\n");
        return 1;
    }

    while (fscanf(fp, "%lf", &num) == 1)
    {
        if (count == 0)
        {
            min = max = num;
        }
        else
        {
            if (num < min)
                min = num;

            if (num > max)
                max = num;
        }

        sum += num;
        count++;
    }

    fclose(fp);

    if (count == 0)
    {
        printf("No numbers found in the file.\n");
    }
    else
    {
        printf("Sum = %.2lf\n", sum);
        printf("Minimum = %.2lf\n", min);
        printf("Maximum = %.2lf\n", max);
    }

    return 0;
}