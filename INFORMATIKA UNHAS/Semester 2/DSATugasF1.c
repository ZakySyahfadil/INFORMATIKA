#include <stdio.h>

// Variabel global untuk saldo
double saldo = 100000000;

void cekSaldo();
void tarikTunai(double jumlah);
void setorTunai(double jumlah);

int main()
{
    int pilihan;
    double jumlah;
    int lanjut;

    do
    {
        printf("\n==== ATM Sederhana =====\n");
        printf("1. Cek Saldo\n");
        printf("2. Tarik Tunai\n");
        printf("3. Setor Tunai\n");
        printf("4. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan)
        {
        case 1:
            cekSaldo();
            break;
        case 2:
            printf("\nMasukkan jumlah tarik tunai: Rp");
            scanf("%lf", &jumlah);
            tarikTunai(jumlah);
            break;
        case 3:
            printf("\nMasukkan jumlah setor tunai: Rp");
            scanf("%lf", &jumlah);
            setorTunai(jumlah);
            break;
        case 4:
            printf("\nTerima kasih telah menggunakan ATM!\n");
            return 0;
        default:
            printf("\nPilihan tidak valid!\n");
        }

        do
        {
            printf("\nIngin melakukan transaksi lagi? (1 = Ya, 0 = Tidak): ");
            scanf("%d", &lanjut);

            if (lanjut != 1 && lanjut != 0)
            {
                printf("Input tidak valid! Masukkan 1 untuk Ya atau 0 untuk Tidak.\n");
            }

        } while (lanjut != 1 && lanjut != 0);

    } while (lanjut == 1);

    printf("\nTerima kasih telah menggunakan ATM!\n");
    return 0;
}

// Fungsi untuk menampilkan saldo
void cekSaldo()
{
    printf("\nSaldo Anda saat ini: Rp%.2lf\n", saldo);
}

// Fungsi untuk tarik tunai
void tarikTunai(double jumlah)
{
    if (jumlah <= 0)
    {
        printf("\nJumlah tidak valid!\n");
    }
    else if (jumlah > saldo)
    {
        printf("\nSaldo tidak cukup!\n");
    }
    else
    {
        saldo -= jumlah;
        printf("\nBerhasil menarik Rp%.2lf\n", jumlah);
        cekSaldo();
    }
}

// Fungsi untuk setor tunai
void setorTunai(double jumlah)
{
    if (jumlah <= 0)
    {
        printf("\nJumlah tidak valid!\n");
    }
    else
    {
        saldo += jumlah;
        printf("\nBerhasil menyetor Rp%.2lf\n", jumlah);
        cekSaldo();
    }
}
