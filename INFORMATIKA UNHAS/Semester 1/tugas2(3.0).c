/*Muhammad Zaky Syahfadi D121241068*/

/*File program : form_efg.c
Perbedaan format %g, %e dan %f */
#include <stdio.h>             /* Sebagai Header File Pemograman C*/
main()                         /* Sebagai Salah Satu Mendeklarasikan Pemograman C*/
{                              /* Titik Awal Eksekusi*/
float x = 251000.0f;           /* Tipe Data yang digunakan untuk memasukkan variabel desimal*/
printf("Format e => %e\n", x); /* Memunculkan hasil variabel x dan menampilkan angka dalam bentuk eksoponensial*/
printf("Format f => %f\n", x); /* Memunculkan hasil variabel x dan 6 angka dibelakang koma*/
printf("Format g => %g\n", x); /* Memunculkan hasil variabel x dan menampilkan format angka yang paling sederhana*/
}                              /* Titik Akhir Eksekusi*/

