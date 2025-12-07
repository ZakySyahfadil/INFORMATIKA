#include <stdio.h>

// Fungsi Linear Search
int linearSearch(int arr[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
            return i; // kembalikan indeks jika ditemukan
    }
    return -1; // jika tidak ditemukan
}

// Fungsi utama
int main()
{
    int arr[] = {10, 23, 45, 70, 11, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 70;

    int result = linearSearch(arr, n, target);

    if (result != -1)
        printf("Elemen %d ditemukan pada indeks %d\n", target, result);
    else
        printf("Elemen %d tidak ditemukan dalam array\n", target);

    return 0;
}
