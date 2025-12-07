#include <stdio.h>

float hitungJumlah(int n)
{
    float x, sum = 0;
    for (int count = 1; count <= n; ++count)
    {
        printf("Masukkan angka ke-%d: ", count);
        scanf("%f", &x);
        sum += x;
    }
    return sum;
}

int main()
{
    int n;
    float sum, average;

    printf("Berapa banyak nomor? ");
    scanf("%d", &n);

    sum = hitungJumlah(n);
    average = sum / n;

    printf("\nJumlah total adalah %.2f\n", sum);
    printf("Rata-rata adalah %.2f\n", average);

    return 0;
}
