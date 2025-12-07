#include <stdio.h>

// Fungsi untuk menggabungkan dua subarray secara terurut
void merge(int arr[], int left, int mid, int right)
{
    int i, j, k;
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // Buat array sementara
    int L[n1], R[n2];

    // Salin data ke array sementara L[] dan R[]
    for (i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Gabungkan array sementara kembali ke arr[]
    i = 0;    // Indeks pertama L[]
    j = 0;    // Indeks pertama R[]
    k = left; // Indeks awal array yang akan digabungkan
    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
        {
            arr[k++] = L[i++];
        }
        else
        {
            arr[k++] = R[j++];
        }
    }

    // Salin sisa elemen jika masih ada
    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

// Fungsi rekursif merge sort
void mergeSort(int arr[], int left, int right)
{
    if (left < right)
    {
        // Cari titik tengah
        int mid = left + (right - left) / 2;

        // Rekursif ke dua bagian
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        // Gabungkan hasilnya
        merge(arr, left, mid, right);
    }
}

// Fungsi cetak array
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Fungsi utama
int main()
{
    int arr[] = {12, 11, 13, 5, 6, 7};
    int arr_size = sizeof(arr) / sizeof(arr[0]);

    printf("Array sebelum diurutkan:\n");
    printArray(arr, arr_size);

    mergeSort(arr, 0, arr_size - 1);

    printf("Array setelah Merge Sort:\n");
    printArray(arr, arr_size);
    return 0;
}
