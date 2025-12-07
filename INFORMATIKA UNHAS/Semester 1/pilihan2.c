/* File program pilihan.c Untuk membaca tombol Y atau T */
#include <stdio.h>

main()
{
    char pilihan;
    int sudah_benar;

    printf("Pilihlah y atau T.\n");

    /* program dilanjutkan jika tombol Y,y.T atau t ditekan */

    do /* Perintah looping akan dieksekusi dulu sekali baru memeriksa kondisinya*/
    {
        pilihan = getchar(); /* baca tombol */
        sudah_benar = (pilihan == 'Y') || (pilihan == 'T') || (pilihan == 't') || (pilihan == 'y'); /* tombol yang terbaca hanya 4 ini*/
    } while (!sudah_benar); /* Jika selesai diperiksa dan true perintahnya akan berjalan*/

    /* memberi keterangan tentang pilihan */

    switch (pilihan) /* perintah untuk menjalankan beberapa operasi yang memiliki variabel berbeda*/
    {
    case 'Y': /* Tekan Y akan memuncul operasi Y*/
    case 'y': /* Tekan y akan memuncul operasi Y*/
        puts("\nPilihan anda adalah Y");
        break;
    case 'T': /* Tekan T akan memuncul operasi T*/
    case 't': /* Tekan t akan memuncul operasi T*/
        puts("\nPilihan anda adalah T");
    }
}

