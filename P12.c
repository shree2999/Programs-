#include <stdio.h>

/* Function to find the length of a string */
int strLength(char str[])
{
    int i = 0;

    while (str[i] != '\0' && str[i] != '\n')
    {
        i++;
    }

    return i;
}

/* Function to compare two strings */
int strCompare(char str1[], char str2[])
{
    int i = 0;

    while (str1[i] != '\0' && str1[i] != '\n' &&
           str2[i] != '\0' && str2[i] != '\n')
    {
        if (str1[i] != str2[i])
            return str1[i] - str2[i];

        i++;
    }

    return str1[i] - str2[i];
}

/* Function to concatenate two strings */
void strConcat(char str1[], char str2[], char result[])
{
    int i = 0, j = 0;

    while (str1[i] != '\0' && str1[i] != '\n')
    {
        result[i] = str1[i];
        i++;
    }

    while (str2[j] != '\0' && str2[j] != '\n')
    {
        result[i] = str2[j];
        i++;
        j++;
    }

    result[i] = '\0';
}

int main()
{
    char str1[100], str2[100], result[200];
    int comparison;

    printf("Enter first string: ");
    if (fgets(str1, sizeof(str1), stdin) == NULL)
        return 1;

    printf("Enter second string: ");
    if (fgets(str2, sizeof(str2), stdin) == NULL)
        return 1;

    printf("\nLength of first string = %d", strLength(str1));
    printf("\nLength of second string = %d", strLength(str2));

    comparison = strCompare(str1, str2);

    if (comparison == 0)
        printf("\nThe strings are equal.");
    else if (comparison < 0)
        printf("\nThe first string is smaller than the second string.");
    else
        printf("\nThe first string is greater than the second string.");

    strConcat(str1, str2, result);
    printf("\nConcatenated string = %s", result);

    printf("\n");
    return 0;
}