#include <stdio.h>

#define MAXROWS 20
#define MAXCOLS 30

void readinput(int a[][MAXROWS][MAXCOLS], int nrows, int ncols, int table_index);
void computesums(int a[][MAXROWS][MAXCOLS], int nrows, int ncols);
void writeoutput(int a[][MAXROWS][MAXCOLS], int nrows, int ncols, int table_index);

int main()
{
    int nrows, ncols;
    int a[3][MAXROWS][MAXCOLS]; // Array 3D dengan 3 tabel

    printf("How many rows? ");
    scanf("%d", &nrows);
    printf("How many columns? ");
    scanf("%d", &ncols);

    // Membaca input untuk tabel pertama dan kedua
    printf("\nFirst table: \n");
    readinput(a, nrows, ncols, 0);

    printf("\nSecond table: \n");
    readinput(a, nrows, ncols, 1);

    // Menghitung hasil (jumlah elemen bersesuaian dari tabel pertama dan kedua)
    computesums(a, nrows, ncols);

    // Menampilkan tabel hasil
    printf("\nDifference of the elements:\n");
    writeoutput(a, nrows, ncols, 2);

    return 0;
}

void readinput(int a[][MAXROWS][MAXCOLS], int nrows, int ncols, int table_index)
{
    int row, col;
    for (row = 0; row < nrows; ++row)
    {
        printf("\nEnter data for row no. - %d\n", row + 1);
        for (col = 0; col < ncols; ++col)
            scanf("%d", &a[table_index][row][col]);
    }
}

void computesums(int a[][MAXROWS][MAXCOLS], int nrows, int ncols)
{
    int row, col;
    for (row = 0; row < nrows; ++row)
    {
        for (col = 0; col < ncols; ++col)
        {
            // Menghitung selisih antara tabel pertama dan tabel kedua
            a[2][row][col] = a[0][row][col] - a[1][row][col];
        }
    }
}

void writeoutput(int a[][MAXROWS][MAXCOLS], int nrows, int ncols, int table_index)
{
    int row, col;
    for (row = 0; row < nrows; ++row)
    {
        for (col = 0; col < ncols; ++col)
            printf("%d ", a[table_index][row][col]);
        printf("\n");
    }
}
