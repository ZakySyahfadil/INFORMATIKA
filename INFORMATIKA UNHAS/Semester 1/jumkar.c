/* File program jumkar.c Menghitung jumlah kata dan karakter dalam suatu kalimat */
#include <stdio.h>

main()
{
    char kar;
    int jumkar = 0, jumspasi = 0;

    puts("Masukkan sebuah kalimat dan akhiri dgn ENTER. \n");
    puts("Saya akan menghitung jumlah karakter ");
    puts("pada kalimat tersebut.\n");
    while ((kar = getchar()) != '\n') /* perintah looping untuk membaca kar*/
    {
        jumkar++; /* setiap char yang dibaca akan bertambah 1*/
        if (kar == ' ') /* jika ada baris, maka setiap baris yang terbaca akan bertambah 1*/
            jumspasi++;
    }
    printf("\nJumlah karakter           =%d", jumkar); /* output jumlah karakter*/
    printf("\nJumlah SPASI              =%d\n\n", jumspasi); /* output jumlah spasi*/
}
