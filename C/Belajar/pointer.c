#include <stdio.h>

char *Nama(int n)
{
    static char *bulan[] = {"Tidak ada", "Januari", "Februari", "Maret", "April", "Mei", "Juni", "Juli", "Agustus", "September", "Oktober", "November", "Desember"};
    return ((n < 1 || n > 12) ? bulan[0] : bulan[n]);
}
int main()
{
    int *pu, *pp;
    int nu;
    int u = 14, p = 5;

    pu = &u;
    pp = &p;
    nu = *pu;
    *pu = *pu + 6;
    *pp += *pu;

    printf("Alamat dari u : %p\n", &u);
    printf("Alamat dari pu : %p\n", pu);
    printf("Nilai dari u : %d\n", u);
    printf("Nilai dari nu : %d\n", nu);
    printf("Nilai dari *pu : %d\n", *pu);
    printf("Nilai dari p : %d\n", p);

    printf("\n\n");

    int a = 10;
    int *b = &a;
    int c = a;

    printf("Nilai A :%d", a);
    printf("\nAlamat A : %p", &a);
    printf("\nNilai B :%d", *b);
    printf("\nAlamat B : %p", b);
    printf("\nNilai C :%d", c);
    printf("\nAlamat C : %p", &c);

    printf("\n\n");

    char *nama = "Makassar";

    printf("Nama kota yang ditunjuk pointer adalah ");
    puts(nama);

    int z = 10, y = 5;
    int *zp, *yp;
    zp = &z;
    yp = &y;

    *zp += *yp;
    printf("Nilai z : %d\n", z);
    printf("Nilai y : %d\n", y);

    printf("\n\n");

    int o;
    char *l;
    printf("Masukkan bulan (1-12): ");
    scanf("%d", &o);
    l = Nama(o);
    printf("Bulan ke-%d adalah %s\n", o, l);

    printf("\n\n");

    int t[] = {3, 2, 9, 8};
    for (int k = 0; k < 4; k++)
        printf("Bilangan ke-%d adalah bilangan %d, dengan alamat `%x`\n", k + 1, t[k], &t[k]);
}