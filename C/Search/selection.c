#include <stdio.h>

// Fungsi untuk melakukan pencarian menggunakan Selection Search
int selectionSearch(int arr[], int n, int key)
{
    int i;

    // Lakukan pencarian dengan memeriksa setiap elemen satu per satu
    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            return i; // Jika elemen ditemukan, kembalikan indeksnya
        }
    }

    return -1; // Jika elemen tidak ditemukan, kembalikan -1
}

int main()
{
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 22;

    int result = selectionSearch(arr, n, key);

    if (result != -1)
    {
        printf("Elemen %d ditemukan di indeks: %d\n", key, result);
    }
    else
    {
        printf("Elemen %d tidak ditemukan.\n", key);
    }

    return 0;
}
