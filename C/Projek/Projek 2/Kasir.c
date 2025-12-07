#include <stdio.h>
#include <conio.h>

int main()
{
    int harga, i = 1;
    int tobeli = 0, tobayar, bayar, kembalian, diskon;
    char kar = 'y', kode;
    system("color 3");

kembali:

    printf("\n");
    printf("\t\t+----------------------------+\n");
    printf("\t\t|   Selamat Datang Di Toko   |\n");
    printf("\t\t|        Zaky Indomie        |\n");
    printf("\t\t+----------------------------+\n");
    printf("\n");

    printf("Tersedia : \n");
    printf("1. Indomie\n");
    printf("2. Kerupuk\n");
    printf("3. Ban Sepeda\n");
    printf("4. Kipas Angin\n");
    printf("5. Colokan HP\n");
    printf("6. Pizza\n");
    printf("7. Kangkung\n");
    printf("\n");

    printf("Masukkan List Barang Yang Dibeli\n");

    while (kar == 'y')
    {
        printf("Barang Ke - %d : ", i);
        scanf("%c", &kode);
        fflush(stdin);

        if (kode == '1')
        {
            harga = 4000;
            printf("~~~~~~~~~~~~~~~~~~~~\n");
            printf("Harga Indomie = Rp%d", harga);
            printf("\n");
        }
        else if (kode == '2')
        {
            printf("~~~~~~~~~~~~~~~~~~~~\n");
            harga = 2000;
            printf("Harga Kerupuk = Rp%d", harga);
            printf("\n");
        }
        else if (kode == '3')
        {
            printf("~~~~~~~~~~~~~~~~~~~~\n");
            harga = 20000;
            printf("Harga Ban Sepeda = Rp%d", harga);
            printf("\n");
        }
        else if (kode == '4')
        {
            printf("~~~~~~~~~~~~~~~~~~~~\n");
            harga = 60000;
            printf("Harga Kipas Angin = Rp%d", harga);
            printf("\n");
        }
        else if (kode == '5')
        {
            printf("~~~~~~~~~~~~~~~~~~~~\n");
            harga = 10000;
            printf("Harga Colokan HP = Rp%d", harga);
            printf("\n");
        }
        else if (kode == '6')
        {
            printf("~~~~~~~~~~~~~~~~~~~~\n");
            harga = 50000;
            printf("Harga Pizza = Rp%d", harga);
            printf("\n");
        }
        else if (kode == '7')
        {
            printf("~~~~~~~~~~~~~~~~~~~~\n");
            harga = 5000;
            printf("Harga Kangkung = Rp%d", harga);
            printf("\n");
        }
        else
        {
            printf("Input Anda Salah!");
            printf("\n");
        }
        tobeli = tobeli + harga;
        printf("Mau Transaksi Lagi? [Y/T] : ");
        scanf("%c", &kar);
        printf("\n");
        i++;

        printf("Total Pembelian = Rp%d", tobeli);
        printf("\n\n");
        fflush(stdin);
    }
    if (tobeli > 200000)
    {
        diskon = 0.1 * tobeli;
        printf("Anda Mendapatkan Diskon Sebesar = Rp%d", diskon);
        printf("\n");
        tobayar = tobeli - diskon;
    }
    else
    {
        tobayar = tobeli;
    }
    printf("======================\n");
    printf("Total Belanja Anda = Rp%d", tobayar);
    printf("\n");
    printf("Masukkan Nominal Uang Anda = Rp ", bayar);
    scanf("%d", &bayar);

    kembalian = bayar - tobayar;
    if (bayar > tobayar)
    {
        printf("Uang Kembalian Anda = Rp%d", kembalian);
        printf("\n\n");
    }
    else if (bayar < tobayar)
    {
        printf("Uang Anda Kurang = Rp%d", tobayar - bayar);
        printf("\n");
    }
    else if (bayar = tobayar)
    {
        printf("Uang Anda Pas = Rp%d", kembalian);
        printf("\n");
    }

    printf("Terimakasih Telah Berbelanja Di Toko Zaky Indomie");
    printf("\n-------------------------\n\n");
    printf("Tekan 'Enter' untuk mengulang");
    getch();
    system("cls");
    goto kembali;
    return 2;
}
