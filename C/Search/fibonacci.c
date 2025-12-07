#include <stdio.h>

// Fungsi untuk mencari elemen menggunakan Fibonacci Search
int fibonacciSearch(int arr[], int n, int key)
{
    int fibM_2 = 0;             // (m-2)th Fibonacci Number
    int fibM_1 = 1;             // (m-1)th Fibonacci Number
    int fibM = fibM_1 + fibM_2; // mth Fibonacci Number

    // Mencari Fibonacci Number yang lebih besar atau sama dengan n
    while (fibM < n)
    {
        fibM_2 = fibM_1;
        fibM_1 = fibM;
        fibM = fibM_1 + fibM_2;
    }

    // Indeks untuk mulai pencarian
    int offset = -1;

    // Pencarian dengan Fibonacci Numbers
    while (fibM > 1)
    {
        // Tentukan indeks i
        int i = (offset + fibM_2 < n - 1) ? (offset + fibM_2) : (n - 1);

        // Jika key lebih besar dari elemen yang ada di i
        if (arr[i] < key)
        {
            fibM = fibM_1;
            fibM_1 = fibM_2;
            fibM_2 = fibM - fibM_1;
            offset = i;
        }
        // Jika key lebih kecil dari elemen yang ada di i
        else if (arr[i] > key)
        {
            fibM = fibM_2;
            fibM_1 = fibM_1 - fibM_2;
            fibM_2 = fibM - fibM_1;
        }
        // Elemen ditemukan
        else
        {
            return i;
        }
    }

    // Bandingkan elemen terakhir
    if (fibM_1 && arr[offset + 1] == key)
    {
        return offset + 1;
    }

    // Jika tidak ditemukan
    return -1;
}

int main()
{
    int arr[] = {10, 22, 35, 40, 45, 50, 80, 82, 85, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 85;

    int result = fibonacciSearch(arr, n, key);
    if (result >= 0)
        printf("Elemen ditemukan di indeks: %d\n", result);
    else
        printf("Elemen tidak ditemukan\n");

    return 0;
}
