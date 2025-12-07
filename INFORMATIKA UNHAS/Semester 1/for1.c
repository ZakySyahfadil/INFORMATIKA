/* File Program : for1.c
Contoh Pemakaian For untuk Membentuk Deret Naik*/

#include <stdio.h>
main (){
    int bilangan;

    for (bilangan = 20; bilangan <= 100; bilangan +=10) /* nilai 'bilangan' akan bertambah 10 hingga 100, lalu perulangannya berhenti*/
        printf("%d\n", bilangan); /* setiap nilai 'bilangan' muncul akan turun 1 baris lalu muncul nilai 'bilangan'*/
}
