#include <stdio.h>
#include <math.h>

int main()
{
    double t, y, increment;

    // Minta pengguna untuk memasukkan ukuran kenaikan t
    printf("Masukkan ukuran kenaikan t: ");
    scanf("%lf", &increment);

    // Validasi jika increment lebih besar dari 0
    if (increment <= 0)
    {
        printf("Ukuran kenaikan harus lebih besar dari 0.\n");
        return 1;
    }

    printf("\nTabel Nilai Persamaan y = 2 * e^(-0.1 * t) * sin(0.5 * t)\n");
    printf("----------------------------------------------------------\n");
    printf("|     t     |           y            |\n");
    printf("----------------------------------------------------------\n");

    for (t = 0; t <= 60; t += increment)
    {
        y = 2 * exp(-0.1 * t) * sin(0.5 * t); // Hitung nilai y untuk setiap t
        printf("| %8.2f | %20.6f |\n", t, y); // Tampilkan t dan y dengan format
    }

    printf("----------------------------------------------------------\n");

    return 0;
}
