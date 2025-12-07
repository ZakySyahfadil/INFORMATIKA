/* File program pilihan.c Untuk membaca tombol Y atau T */
#include <stdio.h>

main()
{
    char pilihan;
    /* diberi nilai salah lebih dahulu */
    int sudah_benar = 0;
    printf("Pilihlah y atau T.\n");

    /* program dilanjutkan jika tombol Y,y.T atau t ditekan */

    while (!sudah_benar) /* perintah Looping yang akan ketika true */
    {
        pilihan = getchar(); /* baca tombol */
        sudah_benar = (pilihan == 'Y') || (pilihan == 'T') || (pilihan == 't') || (pilihan == 'y');/* tombol yang terbaca hanya 4 ini*/
    }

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
