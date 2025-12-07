#include <stdio.h>

// Deklarasi fungsi
float Ratarata(int n, float list[]);
void Kalkulasi(int n, float list[], float avg);

int main()
{
    int n = 5;
    float list[] = {3, -2, 12, 4.4, 3.5};

    // Memanggil fungsi untuk menghitung rata-rata
    float avg = Ratarata(n, list);
    printf("\nThe average is %5.2f\n\n", avg);

    // Memanggil fungsi untuk menghitung deviasi
    Kalkulasi(n, list, avg);

    return 0;
}

// Fungsi untuk menghitung rata-rata
float Ratarata(int n, float list[])
{
    float sum = 0;
    for (int count = 0; count < n; ++count)
    {
        sum += list[count];
    }
    return sum / n;
}

// Fungsi untuk menghitung dan menampilkan deviasi terhadap rata-rata
void Kalkulasi(int n, float list[], float avg)
{
    for (int count = 0; count < n; ++count)
    {
        float d = list[count] - avg; // Menghitung deviasi
        printf("i = %d  x = %5.2f  deviation = %5.2f\n", count + 1, list[count], d);
    }
}
