#include <stdio.h>
#define MAXROWS 20
#define MAXCOLS 30

void readinput(int a[][MAXCOLS], int nrows, int ncols);
void computesubs(int a[][MAXCOLS], int b[][MAXCOLS], int c[][MAXCOLS], int nrows, int ncols);
void writeoutput(int c[][MAXCOLS], int nrows, int ncols);

int main()
{
    int nrows, ncols;
    int a[MAXROWS][MAXCOLS], b[MAXROWS][MAXCOLS], c[MAXROWS][MAXCOLS];

    printf("How many rows? ");
    scanf("%d", &nrows);
    printf("How many columns? ");
    scanf("%d", &ncols);

    printf("\nFirst table: \n");
    readinput(a, nrows, ncols);

    printf("\nSecond table: \n");
    readinput(b, nrows, ncols);

    computesubs(a, b, c, nrows, ncols);
    printf("\nDifference of the elements:\n\n");
    writeoutput(c, nrows, ncols);

    return 0;
}

void readinput(int a[][MAXCOLS], int m, int n)
{
    int row, col;
    for (row = 0; row < m; ++row)
    {
        printf("\nEnter data for row no. - %d\n", row + 1);
        for (col = 0; col < n; ++col)
            scanf("%d", &a[row][col]);
    }
    return;
}

void computesubs(int a[][MAXCOLS], int b[][MAXCOLS], int c[][MAXCOLS], int m, int n)
{
    int row, col;
    for (row = 0; row < m; ++row)
    {
        for (col = 0; col < n; ++col)
            c[row][col] = a[row][col] - b[row][col];
    }
    return;
}

void writeoutput(int a[][MAXCOLS], int m, int n)
{
    int row, col;
    for (row = 0; row < m; ++row)
    {
        for (col = 0; col < n; ++col)
            printf("%d ", a[row][col]);
        printf("\n");
    }
    return;
}
