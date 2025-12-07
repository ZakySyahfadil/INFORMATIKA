#include <stdio.h>
int main()
{
    int ast, tst, lst, se, lse, pp, lp, lpp, lg;
    char crls, pass[90], tmbl;

    printf("Masukkan Password : ");
    scanf("%s", &pass);
    if (strcmp(pass, "Admin#123") == 0)
    {
        printf("Password Benar\n");
        printf("Silahkan Tekan Tombol : ");
        scanf("%s", &tmbl);
        if (tmbl == 'y')
        {
            goto mulai;
        }
    }
    else
    {
        printf("Password Salah\n");
        exit(0);
    }
mulai:
    printf("Menu : \n");
    printf("A. Luas Segi Tiga \n");
    printf("B. Luas Segi Empat \n");
    printf("C. Luas Persegi Panjang \n");
    printf("Pilihan : ");
    scanf("%s", &crls);
    printf("\n");
    switch (toupper(crls))
    {
    case 'A':
        printf("Menghitung Luas Segi Tiga");
        printf("Masukkan Alas : ");
        scanf("%i", &ast);
        printf("Masukkan Tinggi : ");
        scanf("%i", &tst);
        lst = ast * tst * 0.5;
        printf("Luas Segi Tiga : %i\n", lst);
        break;

    case 'B':
        printf("Menghitung Luas Segi Empat");
        printf("\n");
        printf("Masukkan Nilai Sisi : ");
        scanf("%i", &se);
        lse = se * se;
        printf("Luas Segi Empat : %i\n", lse);
        break;

    case 'C':
        printf("Menghitung Luas Persegi");
        printf("Masukkan Nilai Panjang : ");
        scanf("%i", &pp);
        printf("Masukkan Nilai Lebar : ");
        scanf("%i", &lp);
        lpp = pp * lp;
        printf("Luas Persegi : %i\n", lpp);
        break;

    default:
        printf("Pilihan Tidak Ada");
        exit(0);
    }
    printf("\n");
    printf("Masih Ingin Mencari Luas? [Y/N] : ");
    scanf("%s", &lg);

    if (lg == 'Y')
    {
        goto mulai;
    }
    else
    {
        exit(0);
    }
}
