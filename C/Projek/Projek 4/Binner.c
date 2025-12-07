#include <stdio.h>
#include <conio.h>
#include <math.h>

int Desimal(long long n)
{
    int desimal = 0, i = 0, sisa;

    while (n != 0)
    {
        sisa = n % 10;
        if (sisa != 0 && sisa != 1)
        {
            printf("\n\t====================================\n");
            printf("\tGak bisa kocak, bukan bilangan biner itu\n");
            return -1;
        }
        n = n / 10;
        desimal += sisa * pow(2, i);
        ++i;
    }
    printf("\n\t====================================\n");

    printf("\tBilangan : %d", desimal);

    printf("\n");
    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n\t\t\t\t\t\t-----------------------------\n\n");
    printf("\n\t\t\t\t\t\t\t\t");
}

void Biner(int n)
{
    int biner[32];
    int i = 0;

    while (n > 0)
    {
        biner[i] = n % 2;
        n = n / 2;
        i++;
    }

    printf("\n\t====================================\n");
    printf("\tBiner: ");
    for (int j = i - 1; j >= 0; j--)
    {
        printf("%d", biner[j]);
    }

    printf("\n");
    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n\t\t\t\t\t\t-----------------------------\n\n");
    printf("\n\t\t\t\t\t\t\t\t");
}

int main()
{
    int angka, pilih;
    long long bilangan;
    system("color 2");

    printf("\t\t\t\t\t\t+------------------------------+\n");
    printf("\t\t\t\t\t\t|         Selamat Datang       |\n");
    printf("\t\t\t\t\t\t|       Di Pemograman Zaky     |\n");
    printf("\t\t\t\t\t\t+------------------------------+\n");
    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n");

    printf("\t1. Biner -> Bilangan\n");
    printf("\t2. Bilangan -> Biner\n\n");
    printf("\tIngin merubah bilangan apa?\n");
    printf("\tPilih 1 atau 2: ");
    scanf("%d", &angka);
    switch (angka)
    {
    case 1:
        printf("\tMasukkan bilangan biner: ");
        scanf("%lld", &bilangan);

        int hasil = Desimal(bilangan);
        break;
    case 2:
        printf("\tMasukkan bilangan desimal: ");
        scanf("%d", &angka);
        Biner(angka);
        break;
    default:
        printf("\tAstaga, ndk ada salah satu dari pilihan diatas itu!\n");
        break;
    }
    return 0;
}
