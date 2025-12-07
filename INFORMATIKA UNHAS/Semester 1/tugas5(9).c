#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 15
#define MAX_TESTS 10
#define MAX_NAME_LENGTH 20

int main()
{
    int numStudents, numTests;
    char names[MAX_STUDENTS][MAX_NAME_LENGTH];
    float scores[MAX_STUDENTS][MAX_TESTS];
    float studentAverages[MAX_STUDENTS];
    float classAverage = 0.0;

    printf("Enter the number of students: ");
    scanf("%d", &numStudents);

    printf("Enter the number of tests for each student: ");
    scanf("%d", &numTests);

    for (int i = 0; i < numStudents; i++)
    {
        printf("\nEnter the name of student %d: ", i + 1);
        scanf("%s", names[i]);

        float sum = 0.0;
        for (int j = 0; j < numTests; j++)
        {
            printf("Enter score %d for %s: ", j + 1, names[i]);
            scanf("%f", &scores[i][j]);
            sum += scores[i][j];
        }

        studentAverages[i] = sum / numTests; // Average score for each student
        classAverage += studentAverages[i];  // Add to class average
    }

    classAverage /= numStudents; // Calculate overall class average

    // Display results
    printf("\nClass Average: %.2f\n", classAverage);
    printf("============================================\n");
    for (int i = 0; i < numStudents; i++)
    {
        printf("Name: %s\n", names[i]);
        printf("Scores: ");
        for (int j = 0; j < numTests; j++)
        {
            printf("%.2f ", scores[i][j]);
        }
        printf("\nAverage: %.2f\n", studentAverages[i]);
        printf("--------------------------------------------\n");
    }

    return 0;
}
