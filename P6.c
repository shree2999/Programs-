#include <stdio.h>

struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

void readAndDisplayRecords(const char *filename)
{
    FILE *fp;
    struct Student s;
    int count = 0;

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Error: Unable to open file %s\n", filename);
        return;
    }

    printf("\nStudent Records\n");
    printf("-------------------------------\n");
    printf("Roll No.\tName\t\tMarks\n");
    printf("-------------------------------\n");

    while (fscanf(fp, "%d %49s %f", &s.rollNo, s.name, &s.marks) == 3)
    {
        printf("%d\t\t%-15s %.2f\n", s.rollNo, s.name, s.marks);
        count++;
    }

    if (count == 0)
    {
        printf("No student records found.\n");
    }

    fclose(fp);
}

int main()
{
    readAndDisplayRecords("students.txt");
    return 0;
}