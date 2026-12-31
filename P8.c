#include <stdio.h>

struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[100];
    int n, i;
    float sum = 0.0, average;

    printf("Enter number of students (1 to 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name (no spaces): ");
        scanf("%49s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);

        sum += s[i].marks;
    }

    average = sum / n;

    printf("\nAverage Marks = %.2f\n", average);

    printf("\nStudents scoring above average:\n");
    for (i = 0; i < n; i++)
    {
        if (s[i].marks > average)
        {
            printf("%d  %s  %.2f\n",
                   s[i].rollNo, s[i].name, s[i].marks);
        }
    }

    printf("\nStudents scoring below average:\n");
    for (i = 0; i < n; i++)
    {
        if (s[i].marks < average)
        {
            printf("%d  %s  %.2f\n",
                   s[i].rollNo, s[i].name, s[i].marks);
        }
    }

    return 0;
}