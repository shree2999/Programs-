#include <stdio.h>

int main()
{
    int numbers[] = {2, 7, 11, 15};
    int target = 9;
    int n = 4;
    int i, j;

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (numbers[i] + numbers[j] == target)
            {
                printf("Indices: %d and %d\n", i, j);
                printf("Numbers: %d and %d\n", numbers[i], numbers[j]);
                return 0;
            }
        }
    }

    printf("No two numbers found.\n");

    return 0;
}