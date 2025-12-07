#include <stdio.h>
#include <math.h>

int main()
{
    // Daftar suku bunga dalam persen
    double interestRates[] = {4, 4.5, 5, 5.5, 6, 6.5, 7, 7.5, 8, 8.5, 9, 9.5, 10, 11, 12, 15};
    int numRates = sizeof(interestRates) / sizeof(interestRates[0]); // Jumlah kolom (16)
    int maxYears = 30;                                               // Jumlah baris (30)

    printf("Tabel Faktor Kepentingan Majemuk (FIP)\n");
    printf("=============================================================\n");
    printf("   n  |"); // Header baris tahun

    // Header untuk tingkat bunga
    for (int i = 0; i < numRates; i++)
    {
        printf(" %5.1f%%  |", interestRates[i]);
    }
    printf("\n-------------------------------------------------------------\n");

    // Hitung dan cetak FIP untuk setiap n dari 1 hingga 30
    for (int n = 1; n <= maxYears; n++)
    {
        printf(" %3d  |", n); // Cetak nilai tahun (n)

        // Hitung FIP untuk setiap tingkat bunga
        for (int j = 0; j < numRates; j++)
        {
            double i = interestRates[j];
            double FIP = pow(1 + i / 100, n); // Rumus FIP
            printf(" %8.4f |", FIP);
        }
        printf("\n");
    }

    return 0;
}
