#include <stdio.h>

// Fungsi untuk menukar dua elemen
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Fungsi untuk mencari median dari tiga nilai dan mengembalikan indeksnya
int medianOfThree(int arr[], int low, int high)
{
    int mid = (low + high) / 2;

    if (arr[low] > arr[mid])
        swap(&arr[low], &arr[mid]);
    if (arr[low] > arr[high])
        swap(&arr[low], &arr[high]);
    if (arr[mid] > arr[high])
        swap(&arr[mid], &arr[high]);

    // Sekarang median ada di indeks mid → kita tukar ke posisi akhir (pivot)
    swap(&arr[mid], &arr[high]);
    return high;
}

// Fungsi partition dengan median-of-three
int partition(int arr[], int low, int high)
{
    medianOfThree(arr, low, high); // Menetapkan pivot median ke arr[high]
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

// Fungsi quicksort
void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Cetak isi array
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Fungsi utama
int main()
{
    int data[] = {33, 21, 45, 64, 55, 34, 11, 8};
    int n = sizeof(data) / sizeof(data[0]);

    printf("Array sebelum Quick Sort (Median of Three):\n");
    printArray(data, n);

    quickSort(data, 0, n - 1);

    printf("Array setelah Quick Sort:\n");
    printArray(data, n);

    return 0;
}
