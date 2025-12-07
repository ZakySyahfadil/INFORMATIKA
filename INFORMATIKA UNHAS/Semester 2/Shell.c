#include <stdio.h>

// Fungsi Shell Sort
void shellSort(int arr[], int n)
{
    // Memulai dengan gap yang besar, lalu menguranginya
    for (int gap = n / 2; gap > 0; gap /= 2)
    {
        // Lakukan insertion sort untuk elemen dengan jarak gap
        for (int i = gap; i < n; i++)
        {
            int temp = arr[i]; // Simpan nilai yang akan disisipkan
            int j;

            // Geser elemen yang lebih besar ke kanan hingga posisi yang tepat ditemukan
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap)
            {
                arr[j] = arr[j - gap]; // Geser elemen ke kanan
            }

            arr[j] = temp; // Sisipkan nilai pada posisi yang sesuai
        }

        // Menampilkan array setelah setiap iterasi gap
        printf("Setelah gap = %d: ", gap);
        for (int k = 0; k < n; k++)
        {
            printf("%d ", arr[k]);
        }
        printf("\n");
    }
}

// Fungsi utama (main)
int main()
{
    int data[] = {23, 12, 1, 8, 34, 54, 2, 3}; // Data awal
    int n = sizeof(data) / sizeof(data[0]);    // Hitung jumlah elemen array

    printf("Array sebelum diurutkan:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", data[i]);
    }
    printf("\n");

    shellSort(data, n); // Panggil fungsi Shell Sort

    printf("\nArray setelah diurutkan:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}
