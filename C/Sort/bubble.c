#include <stdio.h>

// Fungsi untuk melakukan bubble sort
void bubbleSort(int arr[], int n)
{
    int i, j, temp;
    int swapped;

    for (i = 0; i < n - 1; i++)
    {
        swapped = 0; // Untuk mengecek apakah ada pertukaran dalam iterasi ini

        // Loop untuk membandingkan elemen berurutan
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                // Tukar elemen jika salah urut
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }

        // Jika tidak ada pertukaran, berarti array sudah terurut
        if (swapped == 0)
            break;
    }
}

// Fungsi untuk mencetak array
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Fungsi utama
int main()
{
    int data[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(data) / sizeof(data[0]);

    printf("Array sebelum diurutkan:\n");
    printArray(data, n);

    bubbleSort(data, n);

    printf("Array setelah Bubble Sort:\n");
    printArray(data, n);

    return 0;
}
