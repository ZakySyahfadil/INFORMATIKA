/*Muhammad Zaky Syahfadi D121241068*/

/* File program : formatpjg.c
Contoh penggunaan format panjang medan data */
#include <stdio.h>             /* Sebagai Header File Pemograman C*/
main()                         /* Sebagai Salah Satu Mendeklarasikan Pemograman C*/
{                              /* Titik Awal Eksekusi*/
int nilai1 = 20;               /* memasukkan variabel nilai1 dengan bilangan bulat*/
float nilai2 = 500.0f;         /* memasukkan variabel nilai2 dengan nilai desimal*/
printf("Abad %5d\n", nilai1); /* menampilkan perintah dan jarak variabel*/
printf("%10.2f\n", nilai2);   /* menampilkan variabel dan memberikan jarak*/
printf("%10s\n", "Bahasa C"); /* menampilkan string rata kanan*/
printf("%-10s\n", "Bahasa C"); /* menampilkan string rata kiri*/
}                              /* Titik Akhir Eksekusi*/

