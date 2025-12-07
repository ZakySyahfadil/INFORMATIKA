#include <stdio.h>

// Deklarasi fungsi
void Nomor(int n, float list[], float *sum);
void Kalkulasi(int n, float list[], float avg);

int main()
{
    int n, count;
    float avg, sum = 0;
    float list[100];

    // Membaca nilai n
    printf("\nHow many numbers will be averaged? ");
    scanf("%d", &n);
    printf("\n");

    // Memanggil fungsi untuk membaca angka dan menghitung jumlah
    Nomor(n, list, &sum);

    // Menghitung rata-rata
    avg = sum / n;
    printf("\nThe Average Is %.2f\n\n", avg);

    // Memanggil fungsi untuk menghitung dan menampilkan deviasi
    Kalkulasi(n, list, avg);

    return 0;
}

// Fungsi untuk membaca angka-angka dan menghitung jumlahnya
void Nomor(int n, float list[], float *sum)
{
    int count;
    for (count = 0; count < n; ++count)
    {
        printf("i = %d  x = ", count + 1);
        scanf("%f", &list[count]);
        *sum += list[count]; // Menambahkan nilai ke sum
    }
}

// Fungsi untuk menghitung deviasi terhadap rata-rata
void Kalkulasi(int n, float list[], float avg)
{
    int count;
    float deviation;
    for (count = 0; count < n; ++count)
    {
        deviation = list[count] - avg; // Menghitung deviasi
        printf("i = %d  x = %.2f  deviation = %.2f\n", count + 1, list[count], deviation);
    }
}
