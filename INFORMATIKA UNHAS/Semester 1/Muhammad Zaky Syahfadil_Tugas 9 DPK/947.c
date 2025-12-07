#include <stdio.h>

#define M 6
#define N 7

int main()
{
    int A[M][N] = {
        {1, 2, 3, 4, 5, 6, 7},
        {2, 3, 4, 5, 6, 7, 8},
        {3, 4, 5, 6, 7, 8, 9},
        {4, 5, 6, 7, 8, 9, 10},
        {5, 6, 7, 8, 9, 10, 11},
        {6, 7, 8, 9, 10, 11, 12}};

    int X[N] = {1, -8, 3, -6, 5, 4, -2};
    int Y[M] = {0};
    printf("Matriks A:\n");
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%4d", A[i][j]);
        }
        printf("\n");
    }

    printf("\nVektor X:\n");
    for (int j = 0; j < N; j++)
    {
        printf("%4d\n", X[j]);
    }

    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            Y[i] += A[i][j] * X[j];
        }
    }

    printf("\nVektor Y:\n");
    for (int i = 0; i < M; i++)
    {
        printf("%4d\n", Y[i]);
    }

    return 0;
}
