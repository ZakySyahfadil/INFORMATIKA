#include <stdio.h>
#include <conio.h>

// Function declarations
void displayMenu();
int getHarga(int kode);
void transaksi(int *tobeli);
int hitungDiskon(int tobeli);
void pembayaran(int tobeli);

int main()
{
    int tobeli = 0; // Total belanja

    do
    {
        displayMenu();
        transaksi(&tobeli);
    } while (tobeli > 0);

    return 0;
}

void displayMenu()
{
    system("color 6");
    printf("\n");
    printf("\t\t\t\t\t+----------------------------+\n");
    printf("\t\t\t\t\t|   Selamat Datang Di Toko   |\n");
    printf("\t\t\t\t\t|        Zaky Indomie        |\n");
    printf("\t\t\t\t\t+----------------------------+\n");
    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n");
    printf("Tersedia:\n");
    printf("1. Indomie        = Rp4.000\n");
    printf("2. Kerupuk        = Rp2.000\n");
    printf("3. Ban Sepeda     = Rp20.000\n");
    printf("4. Kipas Angin    = Rp60.000\n");
    printf("5. Colokan HP     = Rp10.000\n");
    printf("6. Pizza          = Rp50.000\n");
    printf("7. Kangkung       = Rp5.000\n\n");
}

int getHarga(int kode)
{
    switch (kode)
    {
    case 1:
        return 4000;
    case 2:
        return 2000;
    case 3:
        return 20000;
    case 4:
        return 60000;
    case 5:
        return 10000;
    case 6:
        return 50000;
    case 7:
        return 5000;
    default:
        return 0;
    }
}

void transaksi(int *tobeli)
{
    int kode, harga;
    char lanjut;

    printf("Masukkan kode barang yang ingin dibeli: ");
    scanf("%d", &kode);

    harga = getHarga(kode);

    if (harga == 0)
    {
        printf("Input Anda salah.\n");
        return;
    }

    printf("Harga barang = Rp%d\n", harga);
    *tobeli += harga;

    printf("\nApakah ingin menambah barang? [Y/T]: ");
    fflush(stdin);
    scanf(" %c", &lanjut);

    if (lanjut == 'T' || lanjut == 't')
    {
        int diskon = hitungDiskon(*tobeli);
        int totalAkhir = *tobeli - diskon;

        printf("\n---------------------------------------------\n");
        printf("Total belanja Anda = Rp%d\n", *tobeli);
        if (diskon > 0)
        {
            printf("Diskon            = Rp%d\n", diskon);
        }
        else
        {
            printf("Anda tidak mendapatkan diskon.\n");
        }
        printf("Total akhir       = Rp%d\n", totalAkhir);
        printf("---------------------------------------------\n\n");

        pembayaran(totalAkhir);
        *tobeli = 0; // Reset total belanja setelah transaksi selesai
    }
}

int hitungDiskon(int tobeli)
{
    if (tobeli > 199999)
    {
        return 0.1 * tobeli; // Diskon 10%
    }
    return 0;
}

void pembayaran(int tobeli)
{
    int bayar, kembalian;

    printf("Masukkan jumlah uang Anda: Rp");
    scanf("%d", &bayar);

    if (bayar >= tobeli)
    {
        kembalian = bayar - tobeli;
        printf("Uang kembalian Anda = Rp%d\n", kembalian);
    }
    else
    {
        printf("Uang Anda kurang sebesar Rp%d\n", tobeli - bayar);
    }

    printf("\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("\n\t\t\t\t\tTerimakasih Telah Berbelanja Di Toko Zaky Indomie");
    printf("\n\t\t\t\t\t\t-----------------------------\n\n");
    printf("\t\t\t\t\t\tTekan 'Enter' untuk mengulang");
    getch();
    system("cls");
}
