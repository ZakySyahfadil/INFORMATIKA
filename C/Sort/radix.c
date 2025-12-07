#include <stdio.h>

// Fungsi untuk mendapatkan digit maksimum
int getMax(int arr[], int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

// Counting Sort berdasarkan digit tertentu (exp = 1, 10, 100, ...)
void countingSort(int arr[], int n, int exp)
{
    int output[n];       // Array output
    int count[10] = {0}; // Count untuk digit 0-9

    // Hitung frekuensi digit
    for (int i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;

    // Ubah count[i] agar berisi posisi akhir elemen digit i
    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    // Bangun output array (dari belakang untuk menjaga kestabilan)
    for (int i = n - 1; i >= 0; i--)
    {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    // Salin kembali ke arr[]
    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

// Fungsi utama Radix Sort
void radixSort(int arr[], int n)
{
    int max = getMax(arr, n);

    // Counting sort untuk setiap digit
    for (int exp = 1; max / exp > 0; exp *= 10)
        countingSort(arr, n, exp);
}

// Fungsi untuk mencetak array
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Fungsi utama
int main()
{
    int arr[] = {170, 45, 75, 90, 802, 24, 2, 66};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array sebelum Radix Sort:\n");
    printArray(arr, n);

    radixSort(arr, n);

    printf("Array setelah Radix Sort:\n");
    printArray(arr, n);
    return 0;
}
