#include <stdio.h>

int main()
{
    int nilai;

    do
    {
        printf("Masukkan nilai (10 - 20): ");
        scanf("%d", &nilai);

        if (nilai < 10 || nilai > 20)
        {
            printf("Nilai tidak valid. Silakan coba lagi.\n");
        }
    } while (nilai < 10 || nilai > 20);

    // Jika valid, tampilkan pesan
    printf("Nilai diterima: %d\n", nilai);

    return 0;
}