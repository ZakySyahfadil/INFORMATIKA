#include <stdio.h>

void exchangeSort(int arr[], int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[i])
            {
                // Tukar elemen jika arr[j] lebih kecil dari arr[i]
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int data[] = {29, 10, 14, 37, 13};
    int n = sizeof(data) / sizeof(data[0]);

    printf("Array sebelum diurutkan:\n");
    printArray(data, n);

    exchangeSort(data, n);

    printf("Array setelah Exchange Sort:\n");
    printArray(data, n);

    return 0;
}
