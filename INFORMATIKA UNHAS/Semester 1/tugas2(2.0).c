/*Muhammad Zaky Syahfadi D121241068*/

/* File program : pre_post.c
Contoh penggunaan pre & post Increment operator */
#include <stdio.h>               /* Sebagai Header File Pemograman C*/
main()                           /* Sebagai Salah Satu Mendeklarasikan Pemograman C*/
{                                /* Titik Awal Eksekusi*/
int count = 0, loop;             /* Int=bilangan bulat,count=menghitung perulangan,loop=mengulang program*/
loop = ++count;         /* mengulang program loop dan count*/
printf("loop = %d, count = %d\n", loop, count); /* count=count+1; loop=count; */
loop = count++;         /* menambah nilai count*/
printf("loop = %d, count = %d\n", loop, count); /* loop=count; count=count+1; */
}                                /* Titik Akhir Eksekusi*/

