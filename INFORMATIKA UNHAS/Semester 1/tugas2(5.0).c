/*Muhammad Zaky Syahfadi D121241068*/

/* File program : lingkaran.c
Menghitung keliling dan luas lingkaran */
#include <stdio.h>                                /* Sebagai Header File Pemograman C*/
main()                                            /* Sebagai Salah Satu Mendeklarasikan Pemograman C*/
{                                                 /* Titik Awal Eksekusi*/
    double radius, keliling, luas;                /* type data untuk memasukkan angka desimal lebih tinggi*/
    printf("Masukkan jari-jari lingkaran : ");    /* menampilkan perintah*/
    scanf("%lf", &radius);                        /* menginput data long float kedalam variabel radius*/
    keliling = 2 * 3.14 * radius; /* PI = 3.14 */ /* rumus keliling lingkaran*/
    luas = 0.5 * 3.14 * radius * radius;          /* rumus luas lingkaran*/
    printf("\nData lingkaran\n");                 /* menampilkan perintah*/
    printf("Jari-jari = %8.2lf\n", radius);       /* menampilkan perintah dan output jari jari*/
    printf("Keliling  = %8.2lf\n", keliling);     /* menampilkan perintah dan output keliling*/
    printf("Luas      = %8.2lf\n", luas);         /* menampilkan perintah dan output luas*/
} /* Titik Akhir Eksekusi*/
