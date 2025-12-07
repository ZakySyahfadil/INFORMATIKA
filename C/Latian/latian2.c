#include <stdio.h>
#include <conio.h>
void main()
{
    char pass[10], tmbl;
    int i, lg;
    int ganjil = 1;
    int genap = 2;

mulai:
    printf("\t\t Hai\n");
    printf("\t Silahkan Masukkan Password : ");
    scanf("%s", &pass);
    if (strcmp(pass, "wasd") == 0)
    {
        printf("\n\t\t Selamat Datang\n");
        printf("\t Silahkan Tekan 'Enter' untuk Melanjutkan");
        getch();
    }

    else
    {
        printf("Password Anda Salah\n");
    }

    printf("\n");
    printf("\t\t |NO |   Ganjil   |   Genap   |");
    printf("\n");

    for (i = 1; i <= 10; i++, ganjil += 2, genap += 2)
    {
        printf("\t\t  %d    %5d         %5d\n", i, ganjil, genap);
    }

    printf("\t\tMasih Ingin Mencoba? (Y/N) : ");
    scanf("%s", &lg);

    if (lg == 'Y')
    {
        goto mulai;
    }

    printf("==========================\n");
}