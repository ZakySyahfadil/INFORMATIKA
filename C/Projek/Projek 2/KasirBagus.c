#include <stdio.h>
#include <conio.h>

int main()
{
    int harga, i = 1, kode, beliakhir;
    int tobeli = 0, tobayar, bayar, kembalian, diskon;
    char kar = 'y';

kembali:
    system("color 6");

    printf("\n");
    printf("\t\t\t\t\t+----------------------------+\n");
    printf("\t\t\t\t\t|   Selamat Datang Di Toko   |\n");
    printf("\t\t\t\t\t|        Zaky Indomie        |\n");
    printf("\t\t\t\t\t+----------------------------+\n");
    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n");

    printf("\t\tTersedia : \n");
    printf("\t1. Indomie            = Rp4.000\n");
    printf("\t2. Kerupuk            = Rp2.000\n");
    printf("\t3. Ban Sepeda         = Rp20.000\n");
    printf("\t4. Kipas Angin        = Rp60.000\n");
    printf("\t5. Colokan HP         = Rp10.000\n");
    printf("\t6. Pizza              = Rp50.000\n");
    printf("\t7. Kangkung           = Rp5.000\n");
    printf("\n");

mulai:
    printf("\tMasukkan List Barang Yang Ingin Dibeli\n");
    printf("\tBarang Ke - %d : ", i);
    scanf("%d", &kode);
    fflush(stdin);
    switch (kode)
    {
    case 1:
        harga = 4000;
        printf("\tHarga Indomie = Rp%d", harga);
        printf("\n");
        printf("\t~~~~~~~~~~~~~~~~~~~~\n");
        break;
    case 2:
        harga = 2000;
        printf("\tHarga Kerupuk = Rp%d", harga);
        printf("\n");
        printf("\t~~~~~~~~~~~~~~~~~~~~\n");
        break;
    case 3:
        harga = 20000;
        printf("\tHarga Ban Sepeda = Rp%d", harga);
        printf("\n");
        printf("\t~~~~~~~~~~~~~~~~~~~~\n");
        break;
    case 4:
        harga = 60000;
        printf("\tHarga Kipas Angin = Rp%d", harga);
        printf("\n");
        printf("\t~~~~~~~~~~~~~~~~~~~~\n");
        break;
    case 5:
        harga = 10000;
        printf("\tHarga Colokan HP = Rp%d", harga);
        printf("\n");
        printf("\t~~~~~~~~~~~~~~~~~~~~\n");
        break;
    case 6:
        harga = 50000;
        printf("\tHarga Pizza = Rp%d", harga);
        printf("\n");
        printf("\t~~~~~~~~~~~~~~~~~~~~\n");
        break;
    case 7:
        harga = 5000;
        printf("\tHarga Kangkung = Rp%d", harga);
        printf("\n");
        printf("\t~~~~~~~~~~~~~~~~~~~~\n");
        break;
    default:
        harga = 0;
        printf("\tInput Anda Salah!", harga);
        printf("\n");
    }
    tobeli = tobeli + harga;
    printf("\tMau Transaksi Lagi? [Y/T] : ");
    scanf("%c", &kar);
    printf("\n");
    i++;
    printf("\tTotal Pembelian = Rp%d", tobeli);
    printf("\n\n");
    if (kar == 'y')
    {
        fflush(stdin);
        goto mulai;
    }
    printf("\t=========================================\n");
    beliakhir = tobeli;
    printf("\tTotal Belanja Anda               = Rp %d", beliakhir);
    printf("\n");
    if (tobeli > 199999)
    {
        diskon = 0.1 * tobeli;
        printf("\tAnda Mendapatkan Diskon Sebesar  = Rp  %d", diskon);
        printf("\n");
        tobayar = tobeli - diskon;
    }
    else
    {
        tobayar = tobeli;
        printf("\tAnda Tidak Mendapatkan Diskon\n");
    }
    printf("\tTotal Belanja Akhir Anda         = Rp %d", tobayar);
    printf("\n");
    printf("\tMasukkan Nominal Uang Anda       = Rp ", bayar);
    scanf("%d", &bayar);
    printf("\n");

    kembalian = bayar - tobayar;
    if (bayar > tobayar)
    {
        printf("\tUang Kembalian Anda              = Rp %d", kembalian);
        printf("\n\n");
    }
    else if (bayar < tobayar)
    {
        printf("\tUang Anda Kurang                 = Rp %d", tobayar - bayar);
        printf("\n");
    }
    else if (bayar = tobayar)
    {
        printf("\tUang Anda Pas                    = Rp %d", kembalian);
        printf("\n");
    }

    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n\t\t\t\t\tTerimakasih Telah Berbelanja Di Toko Zaky Indomie");
    printf("\n\t\t\t\t\t\t-----------------------------\n\n");
    printf("\t\t\t\t\t\tTekan 'Enter' untuk mengulang");
    tobeli = tobeli - tobeli;
    getch();
    system("cls");
    i = 1;
    fflush(stdin);
    goto kembali;
    return 0;
}
