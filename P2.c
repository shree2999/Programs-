#include <stdio.h>

int main()
{
    int n, i, marks, total = 0;
    float percentage;

    printf("Enter the number of subjects: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of subjects.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
    {
        printf("Enter marks for subject %d: ", i);
        scanf("%d", &marks);

        if (marks < 0 || marks > 100)
        {
            printf("Invalid marks. Enter marks between 0 and 100.\n");
            return 1;
        }

        total += marks;
    }

    percentage = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (percentage >= 90)
        printf("\nGrade = A");
    else if (percentage >= 75)
        printf("\nGrade = B");
    else if (percentage >= 60)
        printf("\nGrade = C");
    else if (percentage >= 40)
        printf("\nGrade = D");
    else
        printf("\nGrade = Fail");

    printf("\n");
    return 0;
}