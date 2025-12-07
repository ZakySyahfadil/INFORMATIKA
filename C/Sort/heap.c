#include <stdio.h>

// Fungsi untuk memastikan properti max heap pada subtree dengan root i
void heapify(int arr[], int n, int i)
{
    int largest = i;       // Inisialisasi root sebagai terbesar
    int left = 2 * i + 1;  // Anak kiri
    int right = 2 * i + 2; // Anak kanan

    // Jika anak kiri lebih besar dari root
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // Jika anak kanan lebih besar dari yang terbesar sejauh ini
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // Jika terbesar bukan root
    if (largest != i)
    {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        // Rekursif heapify subtree yang terdampak
        heapify(arr, n, largest);
    }
}

// Fungsi utama heap sort
void heapSort(int arr[], int n)
{
    // Bangun Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Ekstrak elemen satu per satu dari heap
    for (int i = n - 1; i > 0; i--)
    {
        // Pindahkan root ke akhir
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        // Heapify elemen root baru
        heapify(arr, i, 0);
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
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array sebelum Heap Sort:\n");
    printArray(arr, n);

    heapSort(arr, n);

    printf("Array setelah Heap Sort:\n");
    printArray(arr, n);
    return 0;
}
