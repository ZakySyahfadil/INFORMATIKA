/* File program : tblkali.c
Loop for bersarang untuk membuat tabel perkalian*/

#include <stdio.h>
#define MAKS 8 /* preprocessor yang digunakan untuk menggantikan semua kemunculan dari simbol yang ditentukan*/
main (){
    int baris, kolom, hasil_kali;

    for (baris= 1; baris <= MAKS; baris++) /* nilai 'baris' akan bertambah 1 hingga mencapai nilai 'MAKS', lalu perulangannya berhenti*/
    {
        for (kolom = 1; kolom <= MAKS; kolom++) /* nilai 'kolom' akan bertambah 1 hingga mencapai nilai 'MAKS', lalu perulangannya berhenti*/
        {
            hasil_kali = baris * kolom; /* nilai'hasi_kali' = 'baris' dikali 'kolom'*/
            printf("%2d", hasil_kali); /* output yang keluar adalah nilai 'hasil_kali'*/
        }
        printf("\n");
    }
}
