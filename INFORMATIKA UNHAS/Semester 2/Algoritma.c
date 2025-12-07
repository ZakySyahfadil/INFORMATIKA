#include <stdio.h>
#include <string.h>

int main()
{
    char cobaLagi;
    char alamat[100];
    int sibuk, alamatDitemukan;

    do
    {
        printf("Memanggil 108...\n");
        printf("Apakah 108 sibuk? (1 = Ya, 0 = Tidak): ");
        scanf("%d", &sibuk);

        if (sibuk)
        {
            printf("Nomor 108 sedang sibuk, coba beberapa saat lagi.\n");
            printf("Ingin mencoba lagi? (y/n): ");
            scanf(" %c", &cobaLagi);
            if (cobaLagi == 'n' || cobaLagi == 'N')
            {
                printf("Terima kasih, program selesai.\n");
                return 0;
            }
        }
    } while (sibuk);

    printf("Masukkan alamat rumah (nama jalan dan nomor): ");
    scanf(" %[^\n]", alamat); // Mengambil input dengan spasi

    printf("Apakah alamat ditemukan? (1 = Ya, 0 = Tidak): ");
    scanf("%d", &alamatDitemukan);

    if (alamatDitemukan)
    {
        printf("Nomor telepon untuk alamat '%s' adalah: 081234567890\n", alamat);
    }
    else
    {
        printf("Alamat '%s' tidak memiliki sambungan telepon.\n", alamat);
    }

    printf("Terima kasih, program selesai.\n");
    return 0;
}
