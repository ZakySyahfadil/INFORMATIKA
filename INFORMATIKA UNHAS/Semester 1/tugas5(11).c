#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 15
#define MAX_TESTS 6
#define MAX_NAME_LENGTH 20

int main()
{
    int numStudents;
    char names[MAX_STUDENTS][MAX_NAME_LENGTH];
    float scores[MAX_STUDENTS][MAX_TESTS];
    float studentAverages[MAX_STUDENTS];
    float classAverage = 0.0;

    // Define the weights for each exam
    float weights[MAX_TESTS] = {0.15, 0.15, 0.15, 0.15, 0.20, 0.20};

    printf("Enter the number of students: ");
    scanf("%d", &numStudents);

    // Validate number of students
    if (numStudents > MAX_STUDENTS || numStudents < 1)
    {
        printf("Number of students must be between 1 and %d.\n", MAX_STUDENTS);
        return 1;
    }

    for (int i = 0; i < numStudents; i++)
    {
        printf("\nEnter the name of student %d: ", i + 1);
        scanf("%s", names[i]);

        float weightedSum = 0.0;
        for (int j = 0; j < MAX_TESTS; j++)
        {
            printf("Enter score %d for %s: ", j + 1, names[i]);
            scanf("%f", &scores[i][j]);
            weightedSum += scores[i][j] * weights[j];
        }

        studentAverages[i] = weightedSum;   // Store the weighted average for each student
        classAverage += studentAverages[i]; // Add to the class average sum
    }

    classAverage /= numStudents; // Calculate overall class average

    // Display results
    printf("\nClass Average: %.2f\n", classAverage);
    printf("========================================================\n");

    for (int i = 0; i < numStudents; i++)
    {
        float deviation = studentAverages[i] - classAverage; // Calculate deviation

        printf("Name: %s\n", names[i]);
        printf("Scores: ");
        for (int j = 0; j < MAX_TESTS; j++)
        {
            printf("%.2f ", scores[i][j]);
        }
        printf("\nFinal Score (Weighted Average): %.2f\n", studentAverages[i]);
        printf("Deviation from Class Average: %.2f\n", deviation);
        printf("--------------------------------------------------------\n");
    }

    return 0;
}
