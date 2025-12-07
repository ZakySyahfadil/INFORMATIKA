#include <stdio.h>
#include <string.h>

struct siswa
{
    char nama[20];
    int umur;
    int kelas;
};

// Percobaan 1

struct makanan
{
    char nama[20];
    int hargam;
};

void harga(struct makanan makanan1)
{
    printf("Makanan : %s\n", makanan1.nama);
    printf("Harga   : %d", makanan1.hargam);
};

// percobaan 2

struct mahasiswa
{
    char orang[100];
    float ipk;
    int kelas;
};

void nilai(struct mahasiswa mahasiswa1)
{
    printf("Nama : %s\n", mahasiswa1.orang);
    printf("IPK  : %.2f\n", mahasiswa1.ipk);
    printf("Kelas: %d\n", mahasiswa1.kelas);
    printf("=================\n\n");
};

// percobaan 3

struct mahasisa
{
    char people[100];
    int usia;
    float akhir;
};

void hasil(struct mahasisa mahasisa1)
{
    printf("Nama : %s, Usia : %d, IPK : %.2f\n", mahasisa1.people, mahasisa1.usia, mahasisa1.akhir);
};

int main()
{
    struct mahasisa masasisa[] =
        {
            {"Rahmad", 20, 3.75},
            {"Ahmad", 23, 3.35},
            {"Rahma", 21, 3.58},
        };

    for (int m = 0; m < 3; m++)
    {
        hasil(masasisa[m]);
    }

    /* struct mahasiswa mahsiswa1 = {"Ahmad", 3.75, 3};
    struct mahasiswa mahsiswa2 = {"Zaky", 4.00, 2};
    struct mahasiswa mahsiswa3 = {"Budi", 3.05, 1};

    nilai(mahsiswa1);
    nilai(mahsiswa2);
    nilai(mahsiswa3);


    struct makanan makan = {"Bakso", 24000};

    harga(makan);


    char a[100];
    int b, c;
    printf("Masukkan nama siswa: ");
    scanf("%s", &a);
    printf("Masukkan umur siswa : ");
    scanf("%d", &b);
    printf("Masukkan Kelas siswa : ");
    scanf("%d", &c);

    struct siswa siswa1;
    sprintf(siswa1.nama, a);
    siswa1.umur = b;
    siswa1.kelas = c;

    printf("Nama : %s\n", siswa1.nama);
    printf("Kelas : %d\n", siswa1.kelas);
    printf("Umur : %d", siswa1.umur);


    char kata[100];
    printf("Masukkan kata : ");
    scanf("%s", &kata);
    printf("Kata yang dimasukkan : %s\n", kata);
    printf("Jumlah Huruf dalam 1 kata tersebut : %lu", strlen(kata));
    return 0; */
}
