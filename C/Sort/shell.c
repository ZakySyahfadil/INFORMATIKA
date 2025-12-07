#include <stdio.h>

// Fungsi Shell Sort
void shellSort(int arr[], int n)
{
    // Mulai dengan gap besar, lalu kurangi
    for (int gap = n / 2; gap > 0; gap /= 2)
    {
        // Lakukan insertion sort untuk setiap gap
        for (int i = gap; i < n; i++)
        {
            int temp = arr[i];
            int j;

            // Geser elemen hingga menemukan tempat yang tepat
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap)
            {
                arr[j] = arr[j - gap];
            }

            arr[j] = temp;
        }
    }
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
    int arr[] = {23, 12, 1, 8, 34, 54, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array sebelum Shell Sort:\n");
    printArray(arr, n);

    shellSort(arr, n);

    printf("Array setelah Shell Sort:\n");
    printArray(arr, n);
    return 0;
}
