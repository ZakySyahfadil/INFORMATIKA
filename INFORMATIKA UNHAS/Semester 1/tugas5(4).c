#include <stdio.h>
#define SIZE 100

void recorder(int n, int x[SIZE], int choice);

int main()
{
    int i, n, x[SIZE], choice;

    printf("\nHow many numbers will be entered? ");
    scanf("%d", &n);
    printf("\n");

    // Input angka dari pengguna
    for (i = 0; i < n; i++)
    {
        printf("i = %d, x = ", i + 1);
        scanf("%d", &x[i]);
    }

    // Menu untuk memilih jenis pengurutan
    printf("\nChoose sorting method:\n");
    printf("1. From smallest to largest (by magnitude)\n");
    printf("2. From smallest to largest (algebraically, considering signs)\n");
    printf("3. From largest to smallest (by magnitude)\n");
    printf("4. From largest to smallest (algebraically, considering signs)\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    // Panggil fungsi pengurutan berdasarkan pilihan
    recorder(n, x, choice);

    // Menampilkan daftar angka yang sudah diurutkan
    printf("\nReordered list of numbers:\n");
    for (i = 0; i < n; i++)
    {
        printf("i = %d, x = %d\n", i + 1, x[i]);
    }

    return 0;
}

// Fungsi untuk pengurutan dengan pilihan dari pengguna
void recorder(int n, int x[], int choice)
{
    int i, item, temp;

    switch (choice)
    {
    case 1:
        // Dari yang terkecil hingga yang terbesar, menurut besarnya
        for (item = 0; item < n - 1; ++item)
        {
            for (i = item + 1; i < n; ++i)
            {
                if (x[i] < x[item])
                {
                    temp = x[item];
                    x[item] = x[i];
                    x[i] = temp;
                }
            }
        }
        break;

    case 2:
        // Dari terkecil hingga terbesar, aljabar (berdasarkan tanda)
        for (item = 0; item < n - 1; ++item)
        {
            for (i = item + 1; i < n; ++i)
            {
                if (x[i] < x[item])
                {
                    temp = x[item];
                    x[item] = x[i];
                    x[i] = temp;
                }
            }
        }
        break;

    case 3:
        // Dari terbesar ke terkecil, berdasarkan besarnya
        for (item = 0; item < n - 1; ++item)
        {
            for (i = item + 1; i < n; ++i)
            {
                if (x[i] > x[item])
                {
                    temp = x[item];
                    x[item] = x[i];
                    x[i] = temp;
                }
            }
        }
        break;

    case 4:
        // Dari terbesar ke terkecil, aljabar (berdasarkan tanda)
        for (item = 0; item < n - 1; ++item)
        {
            for (i = item + 1; i < n; ++i)
            {
                if (x[i] > x[item])
                {
                    temp = x[item];
                    x[item] = x[i];
                    x[i] = temp;
                }
            }
        }
        break;

    default:
        printf("Invalid choice! Sorting not performed.\n");
        break;
    }
}
