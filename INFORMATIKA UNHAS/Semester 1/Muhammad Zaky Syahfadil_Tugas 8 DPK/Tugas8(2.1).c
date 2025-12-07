#include <stdio.h>

int main()
{
    int n = 10;
    float f[] = {0.06, 0.08, 0.08, 0.10, 0.10, 0.10, 0.12, 0.12, 0.12, 0.12};
    float x[] = {27.5, 13.4, 53.8, 29.2, 74.5, 87.0, 39.9, 47.7, 8.1, 63.2};

    float jumlah = 0.0;
    float total = 0.0;

    for (int i = 0; i < n; i++)
    {
        jumlah += f[i] * x[i];
        total += f[i];
    }

    float x_avg = jumlah / total;

    printf("Rata-rata tertimbang: %.2f\n", x_avg);

    return 0;
}