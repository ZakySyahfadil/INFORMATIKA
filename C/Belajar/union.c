#include <stdio.h>

struct pertama
{
    struct
    {
        char nama[100];
        int a;
        int b;
    } kesatu;

    struct
    {
        char mana[100];
        int c;
        int d;
    } kedua;
};

void fungsi(struct pertama k)
{
    printf("Nama : %s\n", k.kesatu.nama);
    printf("Nilai A : %d\n", k.kesatu.a);
    printf("Nilai B : %d\n", k.kesatu.b);

    printf("\n\n");

    printf("Nama : %s\n", k.kedua.mana);
    printf("Nilai C : %d\n", k.kedua.c);
    printf("Nilai D : %d\n", k.kedua.d);
};

int main()
{
    int aa, bb, cc, dd;
    char n[100], m[100];

    printf("Masukkan nama anda : ");
    scanf("%s", n);
    printf("Masukkan nilai anda : ");
    scanf("%d", &aa);
    printf("Masukkan nilai anda : ");
    scanf("%d", &bb);

    printf("Masukkan nama anda : ");
    scanf("%s", m);
    printf("Masukkan nilai anda : ");
    scanf("%d", &cc);
    printf("Masukkan nilai anda : ");
    scanf("%d", &dd);

    struct pertama data;
    sprintf(data.kesatu.nama, n);
    data.kesatu.a = aa;
    data.kesatu.b = bb;
    sprintf(data.kedua.mana, m);
    data.kedua.c = cc;
    data.kedua.d = dd;

    fungsi(data);
}